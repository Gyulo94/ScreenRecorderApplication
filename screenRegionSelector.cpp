#include "screenRegionSelector.h"

#include <QGuiApplication>
#include <QKeyEvent>
#include <QMouseEvent>
#include <QScreen>

ScreenRegionSelector::ScreenRegionSelector(QWidget *parent)
    : QDialog(parent),
    rubberBand(new QRubberBand(QRubberBand::Rectangle, this))
{
    setWindowFlags(
        Qt::FramelessWindowHint |
        Qt::WindowStaysOnTopHint
        );

    setCursor(Qt::CrossCursor);
    setWindowOpacity(0.3);
    setStyleSheet("background-color: black;");

    // 여러 모니터를 포함한 전체 가상 화면
    setGeometry(QGuiApplication::primaryScreen()->virtualGeometry());
}

QRect ScreenRegionSelector::selectedRegion() const
{
    return region;
}

void ScreenRegionSelector::mousePressEvent(QMouseEvent *event)
{
    startPoint = event->position().toPoint();

    rubberBand->setGeometry(QRect(startPoint, QSize()));
    rubberBand->show();
}

void ScreenRegionSelector::mouseMoveEvent(QMouseEvent *event)
{
    rubberBand->setGeometry(
        QRect(startPoint, event->position().toPoint()).normalized()
        );
}

void ScreenRegionSelector::mouseReleaseEvent(QMouseEvent *event)
{
    QRect localRegion =
        QRect(startPoint, event->position().toPoint()).normalized();

    QPoint globalTopLeft = mapToGlobal(localRegion.topLeft());

    // libx264가 처리하기 쉽도록 가로·세로를 짝수로 조정
    int width = localRegion.width() & ~1;
    int height = localRegion.height() & ~1;

    region = QRect(globalTopLeft, QSize(width, height));

    if (region.width() >= 2 && region.height() >= 2)
        accept();
    else
        reject();
}

void ScreenRegionSelector::keyPressEvent(QKeyEvent *event)
{
    if (event->key() == Qt::Key_Escape) {
        reject();
        return;
    }

    QDialog::keyPressEvent(event);
}
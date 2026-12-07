#pragma once

#include <QDialog>
#include <QRubberBand>
#include <QPoint>
#include <QRect>

class ScreenRegionSelector : public QDialog
{
public:
    explicit ScreenRegionSelector(QWidget *parent = nullptr);

    QRect selectedRegion() const;

protected:
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    void keyPressEvent(QKeyEvent *event) override;

private:
    QPoint startPoint;
    QRect region;
    QRubberBand *rubberBand;
};
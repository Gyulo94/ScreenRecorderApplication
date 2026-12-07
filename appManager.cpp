#include <QMainWindow>
#include <Qwidget>
#include <QVBoxLayout>
#include <Qlabel>
#include <QPushButton>

class AppManager {
    public:
        AppManager() {
            setupUI();
        }

        void showWindow() {
            mainWindow->show();
        }

    private:
        QMainWindow *mainWindow;
        QWidget *centralWidget;
        QVBoxLayout *mainLayout;
        QLabel *titleLabel;
        QPushButton *recordButton;

        void setupUI() {
            mainWindow = new QMainWindow;
            mainWindow->setWindowTitle("화면 녹화 프로그램");
            mainWindow->resize(300, 150);

            centralWidget = new QWidget;
            mainLayout = new QVBoxLayout(centralWidget);

            titleLabel = new QLabel("화면 녹화");
            titleLabel->setAlignment(Qt::AlignCenter);
            titleLabel->setStyleSheet("font-size:22px;color:blue");
            mainLayout->addWidget(titleLabel);

            recordButton = new QPushButton("녹화");
            recordButton->setStyleSheet("font-size:16px;color:white;background-color:gray");
            mainLayout->addWidget(recordButton);

            centralWidget->setLayout(mainLayout);

            mainWindow->setCentralWidget(centralWidget);
        }
};

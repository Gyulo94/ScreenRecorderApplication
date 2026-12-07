#include <QMainWindow>
#include <Qwidget>
#include <QVBoxLayout>
#include <Qlabel>
#include <QPushButton>
#include <QFileDialog>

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
        QString outputFilePath;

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

            QObject::connect(recordButton, &QPushButton::clicked, [this](){
                if(recordButton->text() == "녹화") {
                    outputFilePath = QFileDialog::getSaveFileName(mainWindow, "녹화 저장", "", "Video Files (*.mp4");

                    if(!outputFilePath.isEmpty()) {

                    }
                }
            });

            centralWidget->setLayout(mainLayout);
            mainWindow->setCentralWidget(centralWidget);
        }
};

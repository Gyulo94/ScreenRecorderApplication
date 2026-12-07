#include <QMainWindow>
#include <Qwidget>
#include <QVBoxLayout>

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

        void setupUI() {
            mainWindow = new QMainWindow;
            mainWindow->setWindowTitle("화면 녹화 프로그");
            mainWindow->resize(400, 300);

            centralWidget = new QWidget;
            mainLayout = new QVBoxLayout(centralWidget);

            centralWidget->setLayout(mainLayout);

            mainWindow->setCentralWidget(centralWidget);
        }
};

#include <QProcess>
#include <QDebug>

class VideoRecorder {
public:
    VideoRecorder() {
        ffmpegPath = "C:/ffmpeg/bin/ffmpeg.exe";
    }

    bool startRecording(const QString &filePath) {
        QStringList arguments;
        arguments << "-y"
                  << "-f" << "gdigrab"
                  << "-i" << "desktop"
                  << "-f" << "dshow"
                  << "-i" << "audio=CABLE Output(VB-Audio Virtual Cable)"
                  << "-c:v" << "libx264"
                  << "-preset" << "ultrafast"
                  << "-c:a" << "aac"
                  << "-pix_fmt" << "yuv420p"
                  << filePath;
        process.start(ffmpegPath, arguments, QIODevice::ReadWrite);
        if(!process.waitForStarted()) {
            qDebug() << "녹화가 시작되지 않았습니다.";
            return false;
        }
        qDebug() << "녹화가 시작되었습니다.";
            return true;
    }

    void stopRecording() {
        if(process.state() == QProcess::Running) {
            process.write("q\n");
            process.waitForFinished();
            qDebug() << "녹화가 중단되었습니다.";
        }
    }

private:
    QProcess process;
    QString ffmpegPath;
};

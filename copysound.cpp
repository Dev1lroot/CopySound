#include <QGuiApplication>
#include <QClipboard>
#include <QProcess>
#include <iostream>

void onClipboardChanged()
{
    const QClipboard* clipboard = QGuiApplication::clipboard();
    const QMimeData* mimeData = clipboard->mimeData();

    if (mimeData == nullptr) return;

    QProcess::startDetached("pw-play", {"/usr/share/sounds/freedesktop/stereo/message-new-instant.oga"});
    
    std::cout << "Clipboard updated!" << std::endl;
}

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QClipboard* clipboard = QGuiApplication::clipboard();

    QObject::connect(clipboard, &QClipboard::dataChanged, []() 
    {
        onClipboardChanged();
    });

    std::cout << "CopySound started..." << std::endl;

    return app.exec();
}
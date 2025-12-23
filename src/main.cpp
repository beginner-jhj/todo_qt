#include "mainwindow.h"
#include <QApplication>
#include <QFile>
#include <QDebug>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QFile styleFile(":/main.qss");
    if (styleFile.open(QIODevice::ReadOnly | QIODevice::Text))
    {
        QString styleSheet = styleFile.readAll();
        if (styleSheet.isEmpty())
        {
            qDebug() << "⚠️ QSS is empty";
        }
        else
        {
            qDebug() << "✅ QSS is loaded successfully";
            app.setStyleSheet(styleSheet);
        }
        styleFile.close();
    }
    else
    {
        qDebug() << styleFile.errorString();
    }

    MainWindow window;

    window.show();

    return app.exec();
}
#include "mainwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{//jebac cie
    QApplication a(argc, argv);
    MainWindow w;
    w.show();
    return QCoreApplication::exec();
}

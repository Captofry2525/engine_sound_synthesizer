#include <QApplication>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include "mainconfig.h"
#include "mainwindow.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;

    uiConfig::setupMainLayout(w);

    w.show();
    return a.exec();
}

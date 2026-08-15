#include "searchprogram.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    SearchProgram w;
    w.show();
    return QApplication::exec();
}

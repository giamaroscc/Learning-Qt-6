#include "test.h"

Test::Test(QObject *parent)
    : QObject{parent}
{}

void Test::dostuff()
{
    qInfo() << "Doing stuff!";
    emit close();//as the slot, we emit a signal inside of this function.
}

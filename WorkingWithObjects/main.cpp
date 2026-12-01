#include <QCoreApplication>
#include "test.h"

#include<QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    Test test;


    //Connect the signal and the slot:
    QObject::connect(&test, &Test::close, &a, &QCoreApplication::quit, Qt::QueuedConnection);
    //we need a SENDER which is what will emit the signal, we give it a pointer or address.
    //We need a SIGNAL we are sending
    //we need a DESINATION
    //
    //without the last its on auto?
    //We said QObject, connect these two Q objects. connect test to our applidation (test and a), when close is emmited from Test, we want to quit.


    test.dostuff();

    //return QCoreApplication::exec();
    int value = a.exec(); //a.exec is an event loop.

    qInfo() << "Exit value: " << value;

    return value;
}

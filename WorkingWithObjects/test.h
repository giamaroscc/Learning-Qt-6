#ifndef TEST_H
#define TEST_H

#include <QObject>
#include <QDebug>


class Test : public QObject{
    Q_OBJECT
public:
    explicit Test(QObject *parent = nullptr);

signals:
    void close(); // we dont implement this, its done by MOC


public slots:
    void dostuff(); // we do have to define this. Refractor it.
};



//f4 over a function to switch to its source
//select all, and ctrl + I to auto correct indentations.
#endif // TEST_H

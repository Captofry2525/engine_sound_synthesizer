#ifndef ENGINEGLOBALPROPERTYSTORAGE_H
#define ENGINEGLOBALPROPERTYSTORAGE_H

#include <QObject>

class EngineGlobalPropertyStorage : public QObject
{
    Q_OBJECT
public:
    EngineGlobalPropertyStorage();

private:
    inline static int engineRPM;
    inline static char engineLayout;
    inline static int engineCylinderCount;

    //setters (slots + callback)
public:
    void setEngineRPM(int rpm) { engineRPM = rpm; }; //callback instead of signal for maximum speed
public slots:
    void setEngineLayout(char layout) { engineLayout = layout; };
    void setEngineCylinderCount(int cylinderCount) { engineCylinderCount = cylinderCount; };
};

#endif // ENGINEGLOBALPROPERTYSTORAGE_H

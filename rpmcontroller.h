#ifndef RPMCONTROLLER_H
#define RPMCONTROLLER_H

#include <QWidget>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QSlider>
#include <QLineEdit>
#include <QLabel>
#include <QIntValidator>

class RPMController : public QWidget
{
    Q_OBJECT
public:
    explicit RPMController(QWidget *parent = nullptr);
private:

    inline static const QString rpmWidgetTitle{"RPM Control"};
    inline static const QString rpmLabelString{"RPM: "};

    inline static const int maxRpmBoundary{20000};
    inline static const int minRpmBoundary{10};
    inline static const int setRpm{1000};
    inline static const int setMaxRpm{6000};

    QLabel* rpmControlWidgetTitleLabel;
    QLabel* rpmLabel;
    QVBoxLayout* rpmWidgetLayout;
    QVBoxLayout* rpmIndicatorLayout;
    QLineEdit* rpmIndicator;
    QLineEdit* maxRpmSetter;
    QSlider* rpmSlider;



    QValidator* maxRpmInputGuard;
    QValidator* rpmInputGuard;

    int rpm;
    int maxRpm;

signals:
};

#endif // RPMCONTROLLER_H

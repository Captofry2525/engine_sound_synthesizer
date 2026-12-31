#ifndef ENGINECYLINDERSCONTROLLER_H
#define ENGINECYLINDERSCONTROLLER_H

#include <QBoxLayout>
#include <QIntValidator>
#include <QLabel>
#include <QLineEdit>
#include <QObject>
#include <QSlider>
#include <QWidget>

class EngineCylindersController : public QWidget
{
    Q_OBJECT
public:
    explicit EngineCylindersController(QWidget *parent = nullptr);

private:
    inline static const int minCylinderCount{0};
    inline static const int maxCylinderCount{16};

    inline static const QString cylinderCountLabelText{"Number of cylinders"};

    QVBoxLayout *mainWidgetLayout;

    QVBoxLayout *mainCylinderControllerLayout;
    QHBoxLayout *cylinderNumberLayout;

    QLabel cylinderCountLabel;
    QSlider *cylinderNumberSlider;
    QLineEdit *cylinderNumberEdit;
    QIntValidator *cylinderNumberValidator;

signals:
};

#endif // ENGINECYLINDERSCONTROLLER_H

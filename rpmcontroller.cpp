#include "rpmcontroller.h"

RPMController::RPMController(QWidget *parent)
    : QWidget{parent}
    , rpm{0}
{
    rpmControlWidgetTitleLabel = new QLabel{};
    rpmLabel = new QLabel{};
    rpmWidgetLayout = new QVBoxLayout;
    rpmIndicatorLayout = new QVBoxLayout;
    rpmIndicator = new QLineEdit{};
    rpmSlider = new QSlider{};
    maxRpmSetter = new QLineEdit{};

    this->setLayout(rpmWidgetLayout);

    rpmControlWidgetTitleLabel->setText(rpmWidgetTitle);
    rpmLabel->setText(rpmLabelString);
    rpmIndicator->setText(QString::number(rpm));

    rpmWidgetLayout->addWidget(rpmControlWidgetTitleLabel);

    rpmIndicatorLayout->addWidget(rpmLabel);
    rpmIndicatorLayout->addWidget(rpmIndicator);

    rpmWidgetLayout->addLayout(rpmIndicatorLayout);
    rpmWidgetLayout->addWidget(rpmSlider);

    rpmInputGuard = new QIntValidator{minRpmBoundary, maxRpmBoundary, this};
    maxRpmInputGuard = new QIntValidator{minRpmBoundary, maxRpmBoundary, this};

    rpmIndicator->setValidator(rpmInputGuard);
    maxRpmSetter->setValidator(maxRpmInputGuard);

    rpmIndicator->setText(QString::number(setRpm));
    maxRpmSetter->setText(QString::number(setMaxRpm));
}

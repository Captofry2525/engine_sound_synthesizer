#include "rpmcontroller.h"

RPMController::RPMController(QWidget *parent)
    : QWidget{parent}
    , rpm{0}
{
    rpmControlWidgetTitleLabel = new QLabel{};
    rpmLabel = new QLabel{};
    maxRpmLabel = new QLabel{};
    rpmWidgetLayout = new QVBoxLayout;
    rpmIndicatorLayout = new QVBoxLayout;
    rpmIndicator = new QLineEdit{};
    rpmSlider = new QSlider{};
    maxRpmSetter = new QLineEdit{};
    rpmSliderTextEditSeparator = new QHBoxLayout{};

    this->setLayout(rpmWidgetLayout);

    rpmControlWidgetTitleLabel->setText(rpmWidgetTitle);
    rpmLabel->setText(rpmLabelString);
    maxRpmLabel->setText(maxRpmLabelString);

    rpmWidgetLayout->addWidget(rpmControlWidgetTitleLabel);
    rpmWidgetLayout->addLayout(rpmSliderTextEditSeparator);

    rpmIndicatorLayout->setAlignment(Qt::AlignTop | Qt::AlignLeft);

    rpmIndicatorLayout->addWidget(rpmLabel);
    rpmLabel->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    rpmIndicatorLayout->addWidget(rpmIndicator);
    rpmIndicatorLayout->addWidget(maxRpmLabel);
    rpmIndicatorLayout->addWidget(maxRpmSetter);

    rpmIndicator->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    maxRpmLabel->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    maxRpmSetter->setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);


    rpmSliderTextEditSeparator->addWidget(rpmSlider);
    rpmSliderTextEditSeparator->addLayout(rpmIndicatorLayout);

    rpmInputGuard = new QIntValidator{minRpmBoundary, maxRpmBoundary, this};
    maxRpmInputGuard = new QIntValidator{minRpmBoundary, maxRpmBoundary, this};

    rpmIndicator->setValidator(rpmInputGuard);
    maxRpmSetter->setValidator(maxRpmInputGuard);

    rpmIndicator->setText(QString::number(setRpm));
    maxRpmSetter->setText(QString::number(setMaxRpm));
}

#include "enginelayoutcontroller.h"

EngineLayoutController::EngineLayoutController(QWidget *parent)
    : QWidget{parent}
{
    mainLayout = new QHBoxLayout{this};

    engineLayoutSelectionWidget = new QWidget{};
    mainLayout->addWidget(engineLayoutSelectionWidget);

    engineLayoutSelectionLayout = new QVBoxLayout{engineLayoutSelectionWidget};

    radioButtonList.push_back({inlineRadioButton, engineInlineLayoutTitle, inlineId});
    radioButtonList.push_back({v60RadioButton, engineV60LayoutTitle, V60Id});
    radioButtonList.push_back({v90RadioButton, engineV90LayoutTitle, V90Id});
    radioButtonList.push_back({fbRadioButton, engineFlatBoxerLayoutTitle, FBId});

    for (std::tuple<QRadioButton *, QString, char> radioTuple : radioButtonList) {
        QRadioButton *&radioButton = std::get<QRadioButton *>(radioTuple);
        QString &radioButtonTitle = std::get<QString>(radioTuple);
        char radioButtonId = std::get<char>(radioTuple);
        radioButton = new QRadioButton{radioButtonTitle};
        engineLayoutSelectionLayout->addWidget(radioButton);

        connect(radioButton, &QRadioButton::toggled, this, [radioButtonId](bool checked) {
            if (checked) {
                qDebug() << radioButtonId;
            }
        });
    }
}

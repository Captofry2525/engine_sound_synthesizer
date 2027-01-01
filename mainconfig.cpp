#include "mainconfig.h"

void mainConfig::setupMainLayout(MainWindow &w)
{
    initUIElements();
    w.setCentralWidget(centralWidget);
    setupSoundVisualizer();
    centralWidget->setLayout(boxLayout);
    boxLayout->addWidget(glSoundVisualizer, 2);
    boxLayout->addLayout(controlPanelSeparator, 1);
    controlPanelSeparator->addWidget(rpmController);
    controlPanelSeparator->addWidget(engineCylindersController);
    controlPanelSeparator->addWidget(engineLayoutController);
}

void mainConfig::setupSoundVisualizer()
{
    boxLayout->addWidget(glSoundVisualizer, 1);
    //boxLayout->addWidget(debug_label,1);
}

void mainConfig::initUIElements()
{
    debug_label = new QLabel{"folkvalley"};
    centralWidget = new QWidget{};
    boxLayout = new QVBoxLayout{};
    controlPanelSeparator = new QHBoxLayout{};
    rpmController = new RPMController{};
    engineCylindersController = new EngineCylindersController{};
    glSoundVisualizer = new GLSoundVisualizer{};
    engineLayoutController = new EngineLayoutController{};
}

void mainConfig::setupRPMController() {}

#ifndef MAINCONFIG_H
#define MAINCONFIG_H

#include <QWidget>
#include <QBoxLayout>
#include "mainwindow.h"
#include "rpmcontroller.h"
#include "enginecylinderscontroller.h"
#include "glsoundvisualizer.h"
#include "enginelayoutController.h"

namespace uiConfig {
    static QLabel* debug_label;
    static QWidget* centralWidget;
    static QVBoxLayout* boxLayout;
    static QHBoxLayout* controlPanelSeparator;
    static RPMController* rpmController;
    static EngineCylindersController* engineCylindersController;
    static EngineLayoutController* engineLayoutController;


    static GLSoundVisualizer* glSoundVisualizer;

    void initUIElements();
    void setupMainLayout(MainWindow& w);
    void setupSoundVisualizer();
    void setupRPMController();

}

#endif // MAINCONFIG_H

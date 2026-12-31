#ifndef MAINCONFIG_H
#define MAINCONFIG_H

#include <QBoxLayout>
#include <QWidget>
#include "enginecylinderscontroller.h"
#include "enginelayoutController.h"
#include "glsoundvisualizer.h"
#include "mainwindow.h"
#include "rpmcontroller.h"

namespace uiConfig {
static QLabel *debug_label;
static QWidget *centralWidget;
static QVBoxLayout *boxLayout;
static QHBoxLayout *controlPanelSeparator;
static RPMController *rpmController;
static EngineCylindersController *engineCylindersController;
static EngineLayoutController *engineLayoutController;

static GLSoundVisualizer *glSoundVisualizer;

void initUIElements();
void setupMainLayout(MainWindow &w);
void setupSoundVisualizer();
void setupRPMController();

} // namespace uiConfig

#endif // MAINCONFIG_H

#include "glsoundvisualizer.h"

GLSoundVisualizer::GLSoundVisualizer(QOpenGLWidget *parent)
    : QOpenGLWidget{parent}
{
}

void GLSoundVisualizer::initializeGL() {
    initializeOpenGLFunctions();
}

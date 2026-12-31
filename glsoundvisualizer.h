#ifndef GLSOUNDVISUALIZER_H
#define GLSOUNDVISUALIZER_H

#include <QOpenGLBuffer>
#include <QOpenGLFunctions>
#include <QOpenGLFunctions_3_3_Core>
#include <QOpenGLShaderProgram>
#include <QOpenGLVertexArrayObject>
#include <QWidget>
#include <QtOpenGLWidgets/QOpenGLWidget>
#include <vector>
class GLSoundVisualizer : public QOpenGLWidget, protected QOpenGLFunctions_3_3_Core
{
    Q_OBJECT
public:
    explicit GLSoundVisualizer(QOpenGLWidget *parent = nullptr);

private:
    void initializeGL() override;
signals:
};

#endif // GLSOUNDVISUALIZER_H

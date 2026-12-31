#ifndef ENGINELAYOUTCONTROLLER_H
#define ENGINELAYOUTCONTROLLER_H

#include <QBoxLayout>
#include <QLabel>
#include <QMap>
#include <QObject>
#include <QRadioButton>
#include <QWidget>
#include <tuple>
#include <vector>

class EngineLayoutController : public QWidget
{
    Q_OBJECT
public:
    explicit EngineLayoutController(QWidget *parent = nullptr);

private:
    inline static const QString engineLayoutControllerWidgetTitle{"Engine Layout"};
    inline static const QString engineInlineLayoutTitle{"Inline"};
    inline static const char inlineId{'I'};
    inline static const QString engineV60LayoutTitle{"V 60\u00B0 (Crossplane)"};
    inline static const char V60Id{'C'};
    inline static const QString engineV90LayoutTitle{"V 90\u00B0 (Flatplane)"};
    inline static const char V90Id{'F'};
    inline static const QString engineFlatBoxerLayoutTitle{"Flat / Boxer"};
    inline static const char FBId{'B'};

    QRadioButton *inlineRadioButton;
    QRadioButton *v60RadioButton;
    QRadioButton *v90RadioButton;
    QRadioButton *fbRadioButton;

    QHBoxLayout *mainLayout;

    QWidget *engineLayoutSelectionWidget;
    QVBoxLayout *engineLayoutSelectionLayout;

    std::vector<std::tuple<QRadioButton *, QString, char>> radioButtonList;

signals:
    void engineLayoutChanged(char layout);
};

#endif // ENGINELAYOUTCONTROLLER_H

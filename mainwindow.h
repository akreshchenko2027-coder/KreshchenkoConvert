#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
class QTabWidget;
class QLineEdit;
class QComboBox;
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
// Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);

private:
    QTabWidget *tabWidget;

    QWidget* createLengthTab();
    QWidget* createMassTab();
    QWidget* createTemperatureTab();
};

#endif

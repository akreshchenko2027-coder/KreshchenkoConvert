#include "mainwindow.h"

#include <QTabWidget>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLineEdit>
#include <QComboBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("Converter");
    resize(500, 250);

    tabWidget = new QTabWidget(this);
    tabWidget->setObjectName("tabWidget");

    tabWidget->addTab(createLengthTab(), "Length");
    tabWidget->addTab(createMassTab(), "Mass");
    tabWidget->addTab(createTemperatureTab(), "Temperature");

    setCentralWidget(tabWidget);
}

// ---------------- LENGTH ----------------

QWidget* MainWindow::createLengthTab()
{
    QWidget *tab = new QWidget;
    QVBoxLayout *mainLayout = new QVBoxLayout(tab);

    for(int i = 0; i < 2; ++i)
    {
        QHBoxLayout *rowLayout = new QHBoxLayout;

        QLineEdit *edit = new QLineEdit;
        edit->setPlaceholderText("Enter value");
        edit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);

        QComboBox *combo = new QComboBox;
        combo->addItems({
            "meters (m)",
            "kilometers (km)",
            "inches (in)",
            "feet (ft)",
            "miles (mi)"
        });
        combo->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Preferred);

        rowLayout->addWidget(edit);
        rowLayout->addWidget(combo);

        mainLayout->addLayout(rowLayout);
    }

    return tab;
}

// ---------------- MASS ----------------

QWidget* MainWindow::createMassTab()
{
    QWidget *tab = new QWidget;
    QVBoxLayout *mainLayout = new QVBoxLayout(tab);

    for(int i = 0; i < 2; ++i)
    {
        QHBoxLayout *rowLayout = new QHBoxLayout;

        QLineEdit *edit = new QLineEdit;
        edit->setPlaceholderText("Enter value");
        edit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);

        QComboBox *combo = new QComboBox;
        combo->addItems({
            "kilograms (kg)",
            "pounds (lb)",
            "ounces (oz)"
        });
        combo->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Preferred);

        rowLayout->addWidget(edit);
        rowLayout->addWidget(combo);

        mainLayout->addLayout(rowLayout);
    }

    return tab;
}

// ---------------- TEMPERATURE ----------------

QWidget* MainWindow::createTemperatureTab()
{
    QWidget *tab = new QWidget;
    QVBoxLayout *mainLayout = new QVBoxLayout(tab);

    for(int i = 0; i < 2; ++i)
    {
        QHBoxLayout *rowLayout = new QHBoxLayout;

        QLineEdit *edit = new QLineEdit;
        edit->setPlaceholderText("Enter value");
        edit->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);

        QComboBox *combo = new QComboBox;
        combo->addItems({
            "Celsius (°C)",
            "Fahrenheit (°F)",
            "Kelvin (K)"
        });
        combo->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Preferred);

        rowLayout->addWidget(edit);
        rowLayout->addWidget(combo);

        mainLayout->addLayout(rowLayout);
    }

    return tab;
}

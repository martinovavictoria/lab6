/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionClear;
    QAction *actionExit;
    QAction *actionAbout;
    QWidget *centralwidget;
    QWidget *centralwidget_2;
    QVBoxLayout *verticalLayout;
    QGroupBox *inputGroupBox;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QLabel *shapeTypeLabel;
    QComboBox *shapeTypeComboBox;
    QSpacerItem *horizontalSpacer;
    QGridLayout *paramsGridLayout;
    QLabel *param1Label;
    QLineEdit *param1LineEdit;
    QLabel *param2Label;
    QLineEdit *param2LineEdit;
    QLabel *param3Label;
    QLineEdit *param3LineEdit;
    QPushButton *addButton;
    QGroupBox *listGroupBox;
    QVBoxLayout *verticalLayout_3;
    QListWidget *shapesListWidget;
    QHBoxLayout *buttonsLayout;
    QPushButton *calculateButton;
    QPushButton *clearButton;
    QGroupBox *resultGroupBox;
    QVBoxLayout *verticalLayout_4;
    QTextEdit *resultTextEdit;
    QStatusBar *statusbar_2;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 742);
        actionClear = new QAction(MainWindow);
        actionClear->setObjectName("actionClear");
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        actionAbout = new QAction(MainWindow);
        actionAbout->setObjectName("actionAbout");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget_2 = new QWidget(centralwidget);
        centralwidget_2->setObjectName("centralwidget_2");
        centralwidget_2->setGeometry(QRect(100, 10, 551, 641));
        verticalLayout = new QVBoxLayout(centralwidget_2);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        inputGroupBox = new QGroupBox(centralwidget_2);
        inputGroupBox->setObjectName("inputGroupBox");
        verticalLayout_2 = new QVBoxLayout(inputGroupBox);
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        shapeTypeLabel = new QLabel(inputGroupBox);
        shapeTypeLabel->setObjectName("shapeTypeLabel");

        horizontalLayout->addWidget(shapeTypeLabel);

        shapeTypeComboBox = new QComboBox(inputGroupBox);
        shapeTypeComboBox->addItem(QString());
        shapeTypeComboBox->addItem(QString());
        shapeTypeComboBox->addItem(QString());
        shapeTypeComboBox->setObjectName("shapeTypeComboBox");

        horizontalLayout->addWidget(shapeTypeComboBox);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout);

        paramsGridLayout = new QGridLayout();
        paramsGridLayout->setObjectName("paramsGridLayout");
        param1Label = new QLabel(inputGroupBox);
        param1Label->setObjectName("param1Label");

        paramsGridLayout->addWidget(param1Label, 0, 0, 1, 1);

        param1LineEdit = new QLineEdit(inputGroupBox);
        param1LineEdit->setObjectName("param1LineEdit");

        paramsGridLayout->addWidget(param1LineEdit, 0, 1, 1, 1);

        param2Label = new QLabel(inputGroupBox);
        param2Label->setObjectName("param2Label");

        paramsGridLayout->addWidget(param2Label, 1, 0, 1, 1);

        param2LineEdit = new QLineEdit(inputGroupBox);
        param2LineEdit->setObjectName("param2LineEdit");

        paramsGridLayout->addWidget(param2LineEdit, 1, 1, 1, 1);

        param3Label = new QLabel(inputGroupBox);
        param3Label->setObjectName("param3Label");

        paramsGridLayout->addWidget(param3Label, 2, 0, 1, 1);

        param3LineEdit = new QLineEdit(inputGroupBox);
        param3LineEdit->setObjectName("param3LineEdit");

        paramsGridLayout->addWidget(param3LineEdit, 2, 1, 1, 1);


        verticalLayout_2->addLayout(paramsGridLayout);

        addButton = new QPushButton(inputGroupBox);
        addButton->setObjectName("addButton");

        verticalLayout_2->addWidget(addButton);


        verticalLayout->addWidget(inputGroupBox);

        listGroupBox = new QGroupBox(centralwidget_2);
        listGroupBox->setObjectName("listGroupBox");
        verticalLayout_3 = new QVBoxLayout(listGroupBox);
        verticalLayout_3->setObjectName("verticalLayout_3");
        shapesListWidget = new QListWidget(listGroupBox);
        shapesListWidget->setObjectName("shapesListWidget");

        verticalLayout_3->addWidget(shapesListWidget);


        verticalLayout->addWidget(listGroupBox);

        buttonsLayout = new QHBoxLayout();
        buttonsLayout->setObjectName("buttonsLayout");
        calculateButton = new QPushButton(centralwidget_2);
        calculateButton->setObjectName("calculateButton");

        buttonsLayout->addWidget(calculateButton);

        clearButton = new QPushButton(centralwidget_2);
        clearButton->setObjectName("clearButton");

        buttonsLayout->addWidget(clearButton);


        verticalLayout->addLayout(buttonsLayout);

        resultGroupBox = new QGroupBox(centralwidget_2);
        resultGroupBox->setObjectName("resultGroupBox");
        verticalLayout_4 = new QVBoxLayout(resultGroupBox);
        verticalLayout_4->setObjectName("verticalLayout_4");
        resultTextEdit = new QTextEdit(resultGroupBox);
        resultTextEdit->setObjectName("resultTextEdit");
        resultTextEdit->setReadOnly(true);

        verticalLayout_4->addWidget(resultTextEdit);


        verticalLayout->addWidget(resultGroupBox);

        statusbar_2 = new QStatusBar(centralwidget);
        statusbar_2->setObjectName("statusbar_2");
        statusbar_2->setGeometry(QRect(100, 10, 3, 22));
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionClear->setText(QCoreApplication::translate("MainWindow", "\320\236\321\207\320\270\321\201\321\202\320\270\321\202\321\214 \320\262\321\201\320\265", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\321\205\320\276\320\264", nullptr));
        actionAbout->setText(QCoreApplication::translate("MainWindow", "\320\236 \320\277\321\200\320\276\320\263\321\200\320\260\320\274\320\274\320\265", nullptr));
        inputGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\261\320\260\320\262\320\273\320\265\320\275\320\270\320\265 \321\204\320\270\320\263\321\203\321\200\321\213", nullptr));
        shapeTypeLabel->setText(QCoreApplication::translate("MainWindow", "\320\242\320\270\320\277 \321\204\320\270\320\263\321\203\321\200\321\213:", nullptr));
        shapeTypeComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "\320\237\321\200\321\217\320\274\320\276\321\203\320\263\320\276\320\273\321\214\320\275\320\270\320\272", nullptr));
        shapeTypeComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "\320\232\321\200\321\203\320\263", nullptr));
        shapeTypeComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "\320\242\321\200\320\265\321\203\320\263\320\276\320\273\321\214\320\275\320\270\320\272", nullptr));

        param1Label->setText(QCoreApplication::translate("MainWindow", "\320\250\320\270\321\200\320\270\320\275\320\260:", nullptr));
        param1LineEdit->setText(QCoreApplication::translate("MainWindow", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\277\320\276\320\273\320\276\320\266\320\270\321\202\320\265\320\273\321\214\320\275\320\276\320\265 \321\207\320\270\321\201\320\273\320\276", nullptr));
        param2Label->setText(QCoreApplication::translate("MainWindow", "\320\222\321\213\321\201\320\276\321\202\320\260:", nullptr));
        param2LineEdit->setText(QCoreApplication::translate("MainWindow", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\277\320\276\320\273\320\276\320\266\320\270\321\202\320\265\320\273\321\214\320\275\320\276\320\265 \321\207\320\270\321\201\320\273\320\276", nullptr));
        param3Label->setText(QCoreApplication::translate("MainWindow", "\320\241\321\202\320\276\321\200\320\276\320\275\320\260 C:", nullptr));
        param3LineEdit->setText(QCoreApplication::translate("MainWindow", "\320\222\320\262\320\265\320\264\320\270\321\202\320\265 \320\277\320\276\320\273\320\276\320\266\320\270\321\202\320\265\320\273\321\214\320\275\320\276\320\265 \321\207\320\270\321\201\320\273\320\276", nullptr));
        addButton->setText(QCoreApplication::translate("MainWindow", "\320\224\320\276\320\261\320\260\320\262\320\270\321\202\321\214 \321\204\320\270\320\263\321\203\321\200\321\203", nullptr));
        listGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\320\241\320\277\320\270\321\201\320\276\320\272 \320\264\320\276\320\261\320\260\320\262\320\273\320\265\320\275\320\275\321\213\321\205 \321\204\320\270\320\263\321\203\321\200", nullptr));
        calculateButton->setText(QCoreApplication::translate("MainWindow", "\320\237\320\276\320\272\320\260\320\267\320\260\321\202\321\214 \320\270\320\275\321\204\320\276\321\200\320\274\320\260\321\206\320\270\321\216", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "\320\236\321\207\320\270\321\201\321\202\320\270\321\202\321\214 \320\262\321\201\320\265", nullptr));
        resultGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\320\240\320\265\320\267\321\203\320\273\321\214\321\202\320\260\321\202\321\213", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H

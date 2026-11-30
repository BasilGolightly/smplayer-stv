/********************************************************************************
** Form generated from reading UI file 'toolbareditor.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TOOLBAREDITOR_H
#define UI_TOOLBAREDITOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_ToolbarEditor
{
public:
    QGridLayout *gridLayout_2;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QListWidget *all_actions_list;
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *verticalSpacer;
    QGridLayout *gridLayout;
    QToolButton *left_button;
    QToolButton *right_button;
    QToolButton *down_button;
    QToolButton *up_button;
    QSpacerItem *verticalSpacer_2;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_2;
    QListWidget *active_actions_list;
    QHBoxLayout *horizontalLayout;
    QLabel *label_3;
    QSpinBox *iconsize_spin;
    QSpacerItem *horizontalSpacer;
    QPushButton *separator_button;
    QFrame *line;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *ToolbarEditor)
    {
        if (ToolbarEditor->objectName().isEmpty())
            ToolbarEditor->setObjectName(QString::fromUtf8("ToolbarEditor"));
        ToolbarEditor->resize(702, 412);
        gridLayout_2 = new QGridLayout(ToolbarEditor);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        label = new QLabel(ToolbarEditor);
        label->setObjectName(QString::fromUtf8("label"));

        verticalLayout->addWidget(label);

        all_actions_list = new QListWidget(ToolbarEditor);
        all_actions_list->setObjectName(QString::fromUtf8("all_actions_list"));

        verticalLayout->addWidget(all_actions_list);


        gridLayout_2->addLayout(verticalLayout, 0, 0, 1, 1);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        left_button = new QToolButton(ToolbarEditor);
        left_button->setObjectName(QString::fromUtf8("left_button"));
        left_button->setEnabled(false);

        gridLayout->addWidget(left_button, 1, 0, 1, 1);

        right_button = new QToolButton(ToolbarEditor);
        right_button->setObjectName(QString::fromUtf8("right_button"));
        right_button->setEnabled(false);

        gridLayout->addWidget(right_button, 1, 2, 1, 1);

        down_button = new QToolButton(ToolbarEditor);
        down_button->setObjectName(QString::fromUtf8("down_button"));
        down_button->setEnabled(false);

        gridLayout->addWidget(down_button, 2, 1, 1, 1);

        up_button = new QToolButton(ToolbarEditor);
        up_button->setObjectName(QString::fromUtf8("up_button"));
        up_button->setEnabled(false);

        gridLayout->addWidget(up_button, 0, 1, 1, 2);


        verticalLayout_3->addLayout(gridLayout);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_2);


        gridLayout_2->addLayout(verticalLayout_3, 0, 1, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        label_2 = new QLabel(ToolbarEditor);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        verticalLayout_2->addWidget(label_2);

        active_actions_list = new QListWidget(ToolbarEditor);
        active_actions_list->setObjectName(QString::fromUtf8("active_actions_list"));

        verticalLayout_2->addWidget(active_actions_list);


        gridLayout_2->addLayout(verticalLayout_2, 0, 2, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        label_3 = new QLabel(ToolbarEditor);
        label_3->setObjectName(QString::fromUtf8("label_3"));

        horizontalLayout->addWidget(label_3);

        iconsize_spin = new QSpinBox(ToolbarEditor);
        iconsize_spin->setObjectName(QString::fromUtf8("iconsize_spin"));
        iconsize_spin->setMinimum(8);
        iconsize_spin->setMaximum(256);

        horizontalLayout->addWidget(iconsize_spin);

        horizontalSpacer = new QSpacerItem(518, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        separator_button = new QPushButton(ToolbarEditor);
        separator_button->setObjectName(QString::fromUtf8("separator_button"));

        horizontalLayout->addWidget(separator_button);


        gridLayout_2->addLayout(horizontalLayout, 1, 0, 1, 3);

        line = new QFrame(ToolbarEditor);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        gridLayout_2->addWidget(line, 2, 0, 1, 3);

        buttonBox = new QDialogButtonBox(ToolbarEditor);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok|QDialogButtonBox::RestoreDefaults);

        gridLayout_2->addWidget(buttonBox, 3, 0, 1, 3);

#if QT_CONFIG(shortcut)
        label->setBuddy(all_actions_list);
        label_2->setBuddy(active_actions_list);
        label_3->setBuddy(iconsize_spin);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(all_actions_list, active_actions_list);
        QWidget::setTabOrder(active_actions_list, left_button);
        QWidget::setTabOrder(left_button, up_button);
        QWidget::setTabOrder(up_button, right_button);
        QWidget::setTabOrder(right_button, down_button);
        QWidget::setTabOrder(down_button, iconsize_spin);
        QWidget::setTabOrder(iconsize_spin, separator_button);
        QWidget::setTabOrder(separator_button, buttonBox);

        retranslateUi(ToolbarEditor);
        QObject::connect(buttonBox, SIGNAL(accepted()), ToolbarEditor, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), ToolbarEditor, SLOT(reject()));

        QMetaObject::connectSlotsByName(ToolbarEditor);
    } // setupUi

    void retranslateUi(QDialog *ToolbarEditor)
    {
        ToolbarEditor->setWindowTitle(QCoreApplication::translate("ToolbarEditor", "Toolbar Editor", nullptr));
        label->setText(QCoreApplication::translate("ToolbarEditor", "&Available actions:", nullptr));
        left_button->setText(QCoreApplication::translate("ToolbarEditor", "&Left", nullptr));
        right_button->setText(QCoreApplication::translate("ToolbarEditor", "&Right", nullptr));
        down_button->setText(QCoreApplication::translate("ToolbarEditor", "&Down", nullptr));
        up_button->setText(QCoreApplication::translate("ToolbarEditor", "&Up", nullptr));
        label_2->setText(QCoreApplication::translate("ToolbarEditor", "Curre&nt actions:", nullptr));
        label_3->setText(QCoreApplication::translate("ToolbarEditor", "&Icon size:", nullptr));
        separator_button->setText(QCoreApplication::translate("ToolbarEditor", "Add &separator", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ToolbarEditor: public Ui_ToolbarEditor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TOOLBAREDITOR_H

/********************************************************************************
** Form generated from reading UI file 'prefupdates.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFUPDATES_H
#define UI_PREFUPDATES_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PrefUpdates
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *updates_tab;
    QWidget *tab;
    QVBoxLayout *verticalLayout;
    QCheckBox *updates_check;
    QWidget *days_frame;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *spacerItem;
    QLabel *label;
    QSpinBox *days_spin;
    QSpacerItem *horizontalSpacer;
    QCheckBox *open_page_check;
    QSpacerItem *spacerItem1;

    void setupUi(QWidget *PrefUpdates)
    {
        if (PrefUpdates->objectName().isEmpty())
            PrefUpdates->setObjectName(QString::fromUtf8("PrefUpdates"));
        PrefUpdates->resize(420, 261);
        vboxLayout = new QVBoxLayout(PrefUpdates);
        vboxLayout->setContentsMargins(0, 0, 0, 0);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        updates_tab = new QTabWidget(PrefUpdates);
        updates_tab->setObjectName(QString::fromUtf8("updates_tab"));
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        verticalLayout = new QVBoxLayout(tab);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        updates_check = new QCheckBox(tab);
        updates_check->setObjectName(QString::fromUtf8("updates_check"));

        verticalLayout->addWidget(updates_check);

        days_frame = new QWidget(tab);
        days_frame->setObjectName(QString::fromUtf8("days_frame"));
        days_frame->setEnabled(false);
        horizontalLayout = new QHBoxLayout(days_frame);
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        spacerItem = new QSpacerItem(20, 20, QSizePolicy::Fixed, QSizePolicy::Minimum);

        horizontalLayout->addItem(spacerItem);

        label = new QLabel(days_frame);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout->addWidget(label);

        days_spin = new QSpinBox(days_frame);
        days_spin->setObjectName(QString::fromUtf8("days_spin"));
        days_spin->setMinimum(1);
        days_spin->setMaximum(365);

        horizontalLayout->addWidget(days_spin);

        horizontalSpacer = new QSpacerItem(165, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        verticalLayout->addWidget(days_frame);

        open_page_check = new QCheckBox(tab);
        open_page_check->setObjectName(QString::fromUtf8("open_page_check"));
        QSizePolicy sizePolicy(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(open_page_check->sizePolicy().hasHeightForWidth());
        open_page_check->setSizePolicy(sizePolicy);

        verticalLayout->addWidget(open_page_check);

        spacerItem1 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(spacerItem1);

        updates_tab->addTab(tab, QString());

        vboxLayout->addWidget(updates_tab);

#if QT_CONFIG(shortcut)
        label->setBuddy(days_spin);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(updates_tab, updates_check);
        QWidget::setTabOrder(updates_check, days_spin);
        QWidget::setTabOrder(days_spin, open_page_check);

        retranslateUi(PrefUpdates);
        QObject::connect(updates_check, SIGNAL(toggled(bool)), days_frame, SLOT(setEnabled(bool)));

        updates_tab->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefUpdates);
    } // setupUi

    void retranslateUi(QWidget *PrefUpdates)
    {
        updates_check->setText(QCoreApplication::translate("PrefUpdates", "Check for &updates", nullptr));
        label->setText(QCoreApplication::translate("PrefUpdates", "Check interval (in &days)", nullptr));
        open_page_check->setText(QCoreApplication::translate("PrefUpdates", "&Open an informative page after an upgrade", nullptr));
        updates_tab->setTabText(updates_tab->indexOf(tab), QCoreApplication::translate("PrefUpdates", "U&pdates", nullptr));
        (void)PrefUpdates;
    } // retranslateUi

};

namespace Ui {
    class PrefUpdates: public Ui_PrefUpdates {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFUPDATES_H

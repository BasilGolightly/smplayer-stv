/********************************************************************************
** Form generated from reading UI file 'prefassociations.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PREFASSOCIATIONS_H
#define UI_PREFASSOCIATIONS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PrefAssociations
{
public:
    QGridLayout *gridLayout;
    QTabWidget *tabWidget;
    QWidget *tab_2;
    QGridLayout *gridLayout1;
    QLabel *textLabel;
    QListWidget *listWidget;
    QHBoxLayout *hboxLayout;
    QSpacerItem *spacerItem;
    QPushButton *selectAll;
    QPushButton *selectNone;

    void setupUi(QWidget *PrefAssociations)
    {
        if (PrefAssociations->objectName().isEmpty())
            PrefAssociations->setObjectName(QString::fromUtf8("PrefAssociations"));
        PrefAssociations->resize(531, 489);
        gridLayout = new QGridLayout(PrefAssociations);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        tabWidget = new QTabWidget(PrefAssociations);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        gridLayout1 = new QGridLayout(tab_2);
#ifndef Q_OS_MAC
        gridLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        gridLayout1->setContentsMargins(9, 9, 9, 9);
#endif
        gridLayout1->setObjectName(QString::fromUtf8("gridLayout1"));
        textLabel = new QLabel(tab_2);
        textLabel->setObjectName(QString::fromUtf8("textLabel"));
        textLabel->setAlignment(Qt::AlignVCenter);
        textLabel->setWordWrap(true);

        gridLayout1->addWidget(textLabel, 0, 0, 1, 1);

        listWidget = new QListWidget(tab_2);
        listWidget->setObjectName(QString::fromUtf8("listWidget"));
        listWidget->setEditTriggers(QAbstractItemView::DoubleClicked|QAbstractItemView::EditKeyPressed|QAbstractItemView::NoEditTriggers);
        listWidget->setSelectionMode(QAbstractItemView::MultiSelection);
        listWidget->setViewMode(QListView::ListMode);
        listWidget->setUniformItemSizes(true);
        listWidget->setSortingEnabled(true);

        gridLayout1->addWidget(listWidget, 1, 0, 1, 1);

        hboxLayout = new QHBoxLayout();
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
        hboxLayout->setContentsMargins(0, 0, 0, 0);
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        spacerItem = new QSpacerItem(311, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        hboxLayout->addItem(spacerItem);

        selectAll = new QPushButton(tab_2);
        selectAll->setObjectName(QString::fromUtf8("selectAll"));

        hboxLayout->addWidget(selectAll);

        selectNone = new QPushButton(tab_2);
        selectNone->setObjectName(QString::fromUtf8("selectNone"));

        hboxLayout->addWidget(selectNone);


        gridLayout1->addLayout(hboxLayout, 2, 0, 1, 1);

        tabWidget->addTab(tab_2, QString());

        gridLayout->addWidget(tabWidget, 0, 0, 1, 1);


        retranslateUi(PrefAssociations);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(PrefAssociations);
    } // setupUi

    void retranslateUi(QWidget *PrefAssociations)
    {
        textLabel->setText(QCoreApplication::translate("PrefAssociations", "Media files handled by SMPlayer:", nullptr));
        selectAll->setText(QCoreApplication::translate("PrefAssociations", "Select All", nullptr));
        selectNone->setText(QCoreApplication::translate("PrefAssociations", "Select None", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("PrefAssociations", "File types", nullptr));
        (void)PrefAssociations;
    } // retranslateUi

};

namespace Ui {
    class PrefAssociations: public Ui_PrefAssociations {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PREFASSOCIATIONS_H

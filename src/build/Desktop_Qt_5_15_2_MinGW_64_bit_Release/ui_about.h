/********************************************************************************
** Form generated from reading UI file 'about.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ABOUT_H
#define UI_ABOUT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_About
{
public:
    QVBoxLayout *vboxLayout;
    QTabWidget *tab_widget;
    QWidget *tab;
    QWidget *info_tab;
    QHBoxLayout *hboxLayout;
    QVBoxLayout *vboxLayout1;
    QLabel *logo;
    QSpacerItem *spacerItem;
    QTextBrowser *info;
    QWidget *contributions_tab;
    QHBoxLayout *hboxLayout1;
    QVBoxLayout *vboxLayout2;
    QLabel *contrib_icon;
    QSpacerItem *spacerItem1;
    QTextBrowser *contributions;
    QWidget *translations_tab;
    QHBoxLayout *hboxLayout2;
    QVBoxLayout *vboxLayout3;
    QLabel *translators_icon;
    QSpacerItem *spacerItem2;
    QTextBrowser *translators;
    QWidget *license_tab;
    QHBoxLayout *hboxLayout3;
    QVBoxLayout *vboxLayout4;
    QLabel *license_icon;
    QSpacerItem *spacerItem3;
    QTextBrowser *license;
    QDialogButtonBox *button_box;

    void setupUi(QDialog *About)
    {
        if (About->objectName().isEmpty())
            About->setObjectName(QString::fromUtf8("About"));
        About->resize(518, 326);
        vboxLayout = new QVBoxLayout(About);
#ifndef Q_OS_MAC
        vboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout->setContentsMargins(9, 9, 9, 9);
#endif
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        tab_widget = new QTabWidget(About);
        tab_widget->setObjectName(QString::fromUtf8("tab_widget"));
        tab_widget->setTabShape(QTabWidget::Rounded);
        tab = new QWidget();
        tab->setObjectName(QString::fromUtf8("tab"));
        tab_widget->addTab(tab, QString());
        info_tab = new QWidget();
        info_tab->setObjectName(QString::fromUtf8("info_tab"));
        hboxLayout = new QHBoxLayout(info_tab);
#ifndef Q_OS_MAC
        hboxLayout->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout->setContentsMargins(9, 9, 9, 9);
#endif
        hboxLayout->setObjectName(QString::fromUtf8("hboxLayout"));
        vboxLayout1 = new QVBoxLayout();
#ifndef Q_OS_MAC
        vboxLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout1->setContentsMargins(0, 0, 0, 0);
#endif
        vboxLayout1->setObjectName(QString::fromUtf8("vboxLayout1"));
        logo = new QLabel(info_tab);
        logo->setObjectName(QString::fromUtf8("logo"));

        vboxLayout1->addWidget(logo);

        spacerItem = new QSpacerItem(20, 111, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout1->addItem(spacerItem);


        hboxLayout->addLayout(vboxLayout1);

        info = new QTextBrowser(info_tab);
        info->setObjectName(QString::fromUtf8("info"));
        info->setFrameShape(QFrame::NoFrame);
        info->setFrameShadow(QFrame::Plain);
        info->setOpenExternalLinks(true);

        hboxLayout->addWidget(info);

        tab_widget->addTab(info_tab, QString());
        contributions_tab = new QWidget();
        contributions_tab->setObjectName(QString::fromUtf8("contributions_tab"));
        hboxLayout1 = new QHBoxLayout(contributions_tab);
#ifndef Q_OS_MAC
        hboxLayout1->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout1->setContentsMargins(9, 9, 9, 9);
#endif
        hboxLayout1->setObjectName(QString::fromUtf8("hboxLayout1"));
        vboxLayout2 = new QVBoxLayout();
#ifndef Q_OS_MAC
        vboxLayout2->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout2->setContentsMargins(0, 0, 0, 0);
#endif
        vboxLayout2->setObjectName(QString::fromUtf8("vboxLayout2"));
        contrib_icon = new QLabel(contributions_tab);
        contrib_icon->setObjectName(QString::fromUtf8("contrib_icon"));

        vboxLayout2->addWidget(contrib_icon);

        spacerItem1 = new QSpacerItem(20, 111, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout2->addItem(spacerItem1);


        hboxLayout1->addLayout(vboxLayout2);

        contributions = new QTextBrowser(contributions_tab);
        contributions->setObjectName(QString::fromUtf8("contributions"));
        contributions->setFrameShape(QFrame::NoFrame);
        contributions->setFrameShadow(QFrame::Plain);
        contributions->setOpenExternalLinks(true);

        hboxLayout1->addWidget(contributions);

        tab_widget->addTab(contributions_tab, QString());
        translations_tab = new QWidget();
        translations_tab->setObjectName(QString::fromUtf8("translations_tab"));
        hboxLayout2 = new QHBoxLayout(translations_tab);
#ifndef Q_OS_MAC
        hboxLayout2->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout2->setContentsMargins(9, 9, 9, 9);
#endif
        hboxLayout2->setObjectName(QString::fromUtf8("hboxLayout2"));
        vboxLayout3 = new QVBoxLayout();
#ifndef Q_OS_MAC
        vboxLayout3->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout3->setContentsMargins(0, 0, 0, 0);
#endif
        vboxLayout3->setObjectName(QString::fromUtf8("vboxLayout3"));
        translators_icon = new QLabel(translations_tab);
        translators_icon->setObjectName(QString::fromUtf8("translators_icon"));

        vboxLayout3->addWidget(translators_icon);

        spacerItem2 = new QSpacerItem(20, 111, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout3->addItem(spacerItem2);


        hboxLayout2->addLayout(vboxLayout3);

        translators = new QTextBrowser(translations_tab);
        translators->setObjectName(QString::fromUtf8("translators"));
        translators->setFrameShape(QFrame::NoFrame);
        translators->setFrameShadow(QFrame::Plain);
        translators->setOpenExternalLinks(true);

        hboxLayout2->addWidget(translators);

        tab_widget->addTab(translations_tab, QString());
        license_tab = new QWidget();
        license_tab->setObjectName(QString::fromUtf8("license_tab"));
        hboxLayout3 = new QHBoxLayout(license_tab);
#ifndef Q_OS_MAC
        hboxLayout3->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        hboxLayout3->setContentsMargins(9, 9, 9, 9);
#endif
        hboxLayout3->setObjectName(QString::fromUtf8("hboxLayout3"));
        vboxLayout4 = new QVBoxLayout();
#ifndef Q_OS_MAC
        vboxLayout4->setSpacing(6);
#endif
#ifndef Q_OS_MAC
        vboxLayout4->setContentsMargins(0, 0, 0, 0);
#endif
        vboxLayout4->setObjectName(QString::fromUtf8("vboxLayout4"));
        license_icon = new QLabel(license_tab);
        license_icon->setObjectName(QString::fromUtf8("license_icon"));

        vboxLayout4->addWidget(license_icon);

        spacerItem3 = new QSpacerItem(20, 111, QSizePolicy::Minimum, QSizePolicy::Expanding);

        vboxLayout4->addItem(spacerItem3);


        hboxLayout3->addLayout(vboxLayout4);

        license = new QTextBrowser(license_tab);
        license->setObjectName(QString::fromUtf8("license"));
        license->setFrameShape(QFrame::NoFrame);
        license->setFrameShadow(QFrame::Plain);
        license->setOpenExternalLinks(true);

        hboxLayout3->addWidget(license);

        tab_widget->addTab(license_tab, QString());

        vboxLayout->addWidget(tab_widget);

        button_box = new QDialogButtonBox(About);
        button_box->setObjectName(QString::fromUtf8("button_box"));
        button_box->setOrientation(Qt::Horizontal);
        button_box->setStandardButtons(QDialogButtonBox::Ok);

        vboxLayout->addWidget(button_box);

        QWidget::setTabOrder(tab_widget, info);
        QWidget::setTabOrder(info, button_box);
        QWidget::setTabOrder(button_box, contributions);
        QWidget::setTabOrder(contributions, translators);
        QWidget::setTabOrder(translators, license);

        retranslateUi(About);
        QObject::connect(button_box, SIGNAL(accepted()), About, SLOT(accept()));

        tab_widget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(About);
    } // setupUi

    void retranslateUi(QDialog *About)
    {
        About->setWindowTitle(QCoreApplication::translate("About", "About SMPlayer", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(tab), QCoreApplication::translate("About", "Page", nullptr));
        logo->setText(QCoreApplication::translate("About", "icon", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(info_tab), QCoreApplication::translate("About", "&Info", nullptr));
        contrib_icon->setText(QCoreApplication::translate("About", "icon", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(contributions_tab), QCoreApplication::translate("About", "&Contributions", nullptr));
        translators_icon->setText(QCoreApplication::translate("About", "icon", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(translations_tab), QCoreApplication::translate("About", "&Translators", nullptr));
        license_icon->setText(QCoreApplication::translate("About", "icon", nullptr));
        tab_widget->setTabText(tab_widget->indexOf(license_tab), QCoreApplication::translate("About", "&License", nullptr));
    } // retranslateUi

};

namespace Ui {
    class About: public Ui_About {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ABOUT_H

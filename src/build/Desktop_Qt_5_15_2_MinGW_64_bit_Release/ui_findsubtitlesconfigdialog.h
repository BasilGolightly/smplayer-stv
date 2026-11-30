/********************************************************************************
** Form generated from reading UI file 'findsubtitlesconfigdialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FINDSUBTITLESCONFIGDIALOG_H
#define UI_FINDSUBTITLESCONFIGDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FindSubtitlesConfigDialog
{
public:
    QVBoxLayout *verticalLayout_3;
    QGroupBox *misc_group;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_7;
    QComboBox *search_method_combo;
    QSpacerItem *horizontalSpacer_2;
    QCheckBox *addlang_check;
    QGroupBox *credentials_group;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label;
    QLineEdit *os_username_edit;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_8;
    QLineEdit *os_password_edit;
    QGroupBox *proxy_group;
    QVBoxLayout *vboxLayout;
    QCheckBox *use_proxy_check;
    QWidget *proxy_container;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QLineEdit *proxy_hostname_edit;
    QLabel *label_3;
    QSpinBox *proxy_port_spin;
    QLabel *label_4;
    QLineEdit *proxy_username_edit;
    QLabel *label_5;
    QLineEdit *proxy_password_edit;
    QLabel *label_6;
    QComboBox *proxy_type_combo;
    QSpacerItem *spacerItem;
    QGroupBox *server_group;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout;
    QLabel *server_label;
    QLineEdit *server_edit;
    QHBoxLayout *horizontalLayout_2;
    QLabel *retries_label;
    QSpinBox *retries_spin;
    QSpacerItem *horizontalSpacer;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *FindSubtitlesConfigDialog)
    {
        if (FindSubtitlesConfigDialog->objectName().isEmpty())
            FindSubtitlesConfigDialog->setObjectName(QString::fromUtf8("FindSubtitlesConfigDialog"));
        FindSubtitlesConfigDialog->resize(499, 581);
        verticalLayout_3 = new QVBoxLayout(FindSubtitlesConfigDialog);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        misc_group = new QGroupBox(FindSubtitlesConfigDialog);
        misc_group->setObjectName(QString::fromUtf8("misc_group"));
        verticalLayout = new QVBoxLayout(misc_group);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        label_7 = new QLabel(misc_group);
        label_7->setObjectName(QString::fromUtf8("label_7"));

        horizontalLayout_3->addWidget(label_7);

        search_method_combo = new QComboBox(misc_group);
        search_method_combo->setObjectName(QString::fromUtf8("search_method_combo"));

        horizontalLayout_3->addWidget(search_method_combo);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        verticalLayout->addLayout(horizontalLayout_3);

        addlang_check = new QCheckBox(misc_group);
        addlang_check->setObjectName(QString::fromUtf8("addlang_check"));

        verticalLayout->addWidget(addlang_check);


        verticalLayout_3->addWidget(misc_group);

        credentials_group = new QGroupBox(FindSubtitlesConfigDialog);
        credentials_group->setObjectName(QString::fromUtf8("credentials_group"));
        verticalLayout_4 = new QVBoxLayout(credentials_group);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        label = new QLabel(credentials_group);
        label->setObjectName(QString::fromUtf8("label"));

        horizontalLayout_4->addWidget(label);

        os_username_edit = new QLineEdit(credentials_group);
        os_username_edit->setObjectName(QString::fromUtf8("os_username_edit"));

        horizontalLayout_4->addWidget(os_username_edit);


        verticalLayout_4->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        label_8 = new QLabel(credentials_group);
        label_8->setObjectName(QString::fromUtf8("label_8"));

        horizontalLayout_5->addWidget(label_8);

        os_password_edit = new QLineEdit(credentials_group);
        os_password_edit->setObjectName(QString::fromUtf8("os_password_edit"));
        os_password_edit->setEchoMode(QLineEdit::Password);

        horizontalLayout_5->addWidget(os_password_edit);


        verticalLayout_4->addLayout(horizontalLayout_5);


        verticalLayout_3->addWidget(credentials_group);

        proxy_group = new QGroupBox(FindSubtitlesConfigDialog);
        proxy_group->setObjectName(QString::fromUtf8("proxy_group"));
        vboxLayout = new QVBoxLayout(proxy_group);
        vboxLayout->setObjectName(QString::fromUtf8("vboxLayout"));
        use_proxy_check = new QCheckBox(proxy_group);
        use_proxy_check->setObjectName(QString::fromUtf8("use_proxy_check"));

        vboxLayout->addWidget(use_proxy_check);

        proxy_container = new QWidget(proxy_group);
        proxy_container->setObjectName(QString::fromUtf8("proxy_container"));
        proxy_container->setEnabled(false);
        gridLayout = new QGridLayout(proxy_container);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        label_2 = new QLabel(proxy_container);
        label_2->setObjectName(QString::fromUtf8("label_2"));

        gridLayout->addWidget(label_2, 0, 0, 1, 1);

        proxy_hostname_edit = new QLineEdit(proxy_container);
        proxy_hostname_edit->setObjectName(QString::fromUtf8("proxy_hostname_edit"));

        gridLayout->addWidget(proxy_hostname_edit, 0, 1, 1, 2);

        label_3 = new QLabel(proxy_container);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setAlignment(Qt::AlignRight|Qt::AlignTrailing|Qt::AlignVCenter);

        gridLayout->addWidget(label_3, 0, 3, 1, 1);

        proxy_port_spin = new QSpinBox(proxy_container);
        proxy_port_spin->setObjectName(QString::fromUtf8("proxy_port_spin"));
        proxy_port_spin->setMaximum(65535);

        gridLayout->addWidget(proxy_port_spin, 0, 4, 1, 1);

        label_4 = new QLabel(proxy_container);
        label_4->setObjectName(QString::fromUtf8("label_4"));

        gridLayout->addWidget(label_4, 1, 0, 1, 1);

        proxy_username_edit = new QLineEdit(proxy_container);
        proxy_username_edit->setObjectName(QString::fromUtf8("proxy_username_edit"));

        gridLayout->addWidget(proxy_username_edit, 1, 1, 1, 4);

        label_5 = new QLabel(proxy_container);
        label_5->setObjectName(QString::fromUtf8("label_5"));

        gridLayout->addWidget(label_5, 2, 0, 1, 1);

        proxy_password_edit = new QLineEdit(proxy_container);
        proxy_password_edit->setObjectName(QString::fromUtf8("proxy_password_edit"));
        proxy_password_edit->setEchoMode(QLineEdit::Password);

        gridLayout->addWidget(proxy_password_edit, 2, 1, 1, 4);

        label_6 = new QLabel(proxy_container);
        label_6->setObjectName(QString::fromUtf8("label_6"));

        gridLayout->addWidget(label_6, 3, 0, 1, 1);

        proxy_type_combo = new QComboBox(proxy_container);
        proxy_type_combo->setObjectName(QString::fromUtf8("proxy_type_combo"));

        gridLayout->addWidget(proxy_type_combo, 3, 1, 1, 1);

        spacerItem = new QSpacerItem(261, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(spacerItem, 3, 2, 1, 3);


        vboxLayout->addWidget(proxy_container);


        verticalLayout_3->addWidget(proxy_group);

        server_group = new QGroupBox(FindSubtitlesConfigDialog);
        server_group->setObjectName(QString::fromUtf8("server_group"));
        verticalLayout_2 = new QVBoxLayout(server_group);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        server_label = new QLabel(server_group);
        server_label->setObjectName(QString::fromUtf8("server_label"));

        horizontalLayout->addWidget(server_label);

        server_edit = new QLineEdit(server_group);
        server_edit->setObjectName(QString::fromUtf8("server_edit"));

        horizontalLayout->addWidget(server_edit);


        verticalLayout_2->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        retries_label = new QLabel(server_group);
        retries_label->setObjectName(QString::fromUtf8("retries_label"));

        horizontalLayout_2->addWidget(retries_label);

        retries_spin = new QSpinBox(server_group);
        retries_spin->setObjectName(QString::fromUtf8("retries_spin"));
        retries_spin->setMinimum(1);
        retries_spin->setMaximum(50);

        horizontalLayout_2->addWidget(retries_spin);

        horizontalSpacer = new QSpacerItem(257, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);


        verticalLayout_2->addLayout(horizontalLayout_2);


        verticalLayout_3->addWidget(server_group);

        buttonBox = new QDialogButtonBox(FindSubtitlesConfigDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout_3->addWidget(buttonBox);

#if QT_CONFIG(shortcut)
        label_7->setBuddy(search_method_combo);
        label->setBuddy(os_username_edit);
        label_8->setBuddy(os_password_edit);
        label_2->setBuddy(proxy_hostname_edit);
        label_3->setBuddy(proxy_port_spin);
        label_4->setBuddy(proxy_username_edit);
        label_5->setBuddy(proxy_password_edit);
        label_6->setBuddy(proxy_type_combo);
        server_label->setBuddy(server_edit);
        retries_label->setBuddy(retries_spin);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(search_method_combo, addlang_check);
        QWidget::setTabOrder(addlang_check, os_username_edit);
        QWidget::setTabOrder(os_username_edit, os_password_edit);
        QWidget::setTabOrder(os_password_edit, use_proxy_check);
        QWidget::setTabOrder(use_proxy_check, proxy_hostname_edit);
        QWidget::setTabOrder(proxy_hostname_edit, proxy_port_spin);
        QWidget::setTabOrder(proxy_port_spin, proxy_username_edit);
        QWidget::setTabOrder(proxy_username_edit, proxy_password_edit);
        QWidget::setTabOrder(proxy_password_edit, proxy_type_combo);
        QWidget::setTabOrder(proxy_type_combo, server_edit);
        QWidget::setTabOrder(server_edit, retries_spin);
        QWidget::setTabOrder(retries_spin, buttonBox);

        retranslateUi(FindSubtitlesConfigDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), FindSubtitlesConfigDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), FindSubtitlesConfigDialog, SLOT(reject()));
        QObject::connect(use_proxy_check, SIGNAL(toggled(bool)), proxy_container, SLOT(setEnabled(bool)));

        QMetaObject::connectSlotsByName(FindSubtitlesConfigDialog);
    } // setupUi

    void retranslateUi(QDialog *FindSubtitlesConfigDialog)
    {
        FindSubtitlesConfigDialog->setWindowTitle(QCoreApplication::translate("FindSubtitlesConfigDialog", "Options", nullptr));
        misc_group->setTitle(QCoreApplication::translate("FindSubtitlesConfigDialog", "General", nullptr));
        label_7->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "Search &method:", nullptr));
        addlang_check->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "A&ppend language code to the subtitle filename", nullptr));
        credentials_group->setTitle(QCoreApplication::translate("FindSubtitlesConfigDialog", "Opensubtitles Credentials", nullptr));
        label->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&Username:", nullptr));
        label_8->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "Pa&ssword:", nullptr));
        proxy_group->setTitle(QCoreApplication::translate("FindSubtitlesConfigDialog", "Proxy", nullptr));
        use_proxy_check->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&Enable proxy", nullptr));
        label_2->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&Host:", nullptr));
        label_3->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&Port:", nullptr));
        label_4->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&Username:", nullptr));
        label_5->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "Pa&ssword:", nullptr));
        label_6->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&Type:", nullptr));
        server_group->setTitle(QCoreApplication::translate("FindSubtitlesConfigDialog", "Server", nullptr));
        server_label->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "&OpenSubtitles server:", nullptr));
        retries_label->setText(QCoreApplication::translate("FindSubtitlesConfigDialog", "Number of &retries:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FindSubtitlesConfigDialog: public Ui_FindSubtitlesConfigDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FINDSUBTITLESCONFIGDIALOG_H

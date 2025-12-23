#pragma once

#include <QWidget>
#include <QLineEdit>
#include <QPushButton>
#include "UI_TEMPLATE.h"

class InputSection : public QWidget, public UI
{
    Q_OBJECT

private:
    QLineEdit *m_lineEdit;
    QPushButton *m_submitButton;

signals:
    void taskSubmitted(const QString &task);

private slots:
    void onSaveClicked();

protected:
    void draw() override;
    void setConnections() override;

public:
    explicit InputSection(QWidget *parent = nullptr);
};
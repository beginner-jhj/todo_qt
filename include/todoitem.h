#pragma once

#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QCheckBox>
#include "UI_TEMPLATE.h"

class TodoItem : public QWidget, public UI
{
    Q_OBJECT

private:
    QString title;
    QLabel *m_titleLabel;
    QCheckBox *m_checkBox;
    QPushButton *m_deleteButton;

signals:
    void checked(bool isDone);
    void removeItem();

protected:
    void draw() override;
    void setConnections() override;

public:
    explicit TodoItem(const QString &text, QWidget *partent = nullptr);
    bool isChecked() const;
};

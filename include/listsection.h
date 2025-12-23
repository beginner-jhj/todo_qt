#pragma once
#include <QWidget>
#include "UI_TEMPLATE.h"
#include <QLabel>
#include <QListWidget>


class ListSection : public QWidget, public UI
{
    Q_OBJECT
private:
    QListWidget *m_list;
    QLabel *m_emptyLabel;

    bool isEmpty();
    void updateStats();

public slots:
    void addTODO(const QString &text);

signals:
    void statsUpdated(int total, int completed);

protected:
    void draw() override;

public:
    ListSection(QWidget *parent = nullptr);
};
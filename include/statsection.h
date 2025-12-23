#pragma once
#include <QWidget>
#include <QLabel>
#include <QProgressBar>
#include <QHBoxLayout>
#include "UI_TEMPLATE.h"

class StatSection : public QWidget, public UI
{
    Q_OBJECT
private:
    QLabel *m_totalCountLabel;
    QProgressBar *m_completionRateProgressBar;
    QLabel *m_rateLabel;
    QHBoxLayout *m_innerContainer;

public:
    void updateStats(int total, int completed);

protected:
    void draw() override;

public:
    explicit StatSection(QWidget *parent = nullptr);
};
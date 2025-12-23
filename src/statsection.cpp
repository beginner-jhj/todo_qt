#include "statsection.h"
#include <QVBoxLayout>

StatSection::StatSection(QWidget *parent)
    : QWidget(parent), m_totalCountLabel(nullptr), m_completionRateProgressBar(nullptr), m_innerContainer(nullptr), m_rateLabel(nullptr)
{
    draw();
}

void StatSection::draw()
{
    QVBoxLayout *layout = new QVBoxLayout(this);

    m_totalCountLabel = new QLabel();
    m_totalCountLabel->setText("Total: 0");
    m_totalCountLabel->setObjectName("totalCountLabel");

    m_rateLabel = new QLabel("(Completion)");
    m_rateLabel->setObjectName("rateLabel");

    m_completionRateProgressBar = new QProgressBar();
    m_completionRateProgressBar->setRange(0, 100);
    m_completionRateProgressBar->setValue(0);
    m_completionRateProgressBar->setObjectName("completionRateProgress");

    m_innerContainer = new QHBoxLayout();
    m_innerContainer->addWidget(m_rateLabel, 1);
    m_innerContainer->addWidget(m_completionRateProgressBar, 2);

    layout->addStretch(1);
    layout->addWidget(m_totalCountLabel, 1);
    layout->addLayout(m_innerContainer, 1);
    layout->addStretch(1);
}

void StatSection::updateStats(int total, int completed)
{
    m_totalCountLabel->setText("Total: " + QString::number(total));
    int rate = total > 0 ? completed * 100 / total : 0;
    m_completionRateProgressBar->setValue(rate);
}

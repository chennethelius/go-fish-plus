#include "ui/SetupDialog.h"

#include <QDialogButtonBox>
#include <QFormLayout>
#include <QLabel>
#include <QLineEdit>
#include <QSpinBox>
#include <QVBoxLayout>

namespace {
constexpr int kMinPlayers = 2;
constexpr int kMaxPlayers = 6;
}

SetupDialog::SetupDialog(QWidget* parent) : QDialog(parent) {
    setWindowTitle(tr("New Game"));

    auto* layout = new QVBoxLayout(this);

    auto* form = new QFormLayout();
    countSpin_ = new QSpinBox(this);
    countSpin_->setRange(kMinPlayers, kMaxPlayers);
    countSpin_->setValue(kMinPlayers);
    form->addRow(tr("Number of players:"), countSpin_);
    layout->addLayout(form);

    layout->addWidget(new QLabel(tr("Player names:"), this));
    nameRows_ = new QVBoxLayout();
    layout->addLayout(nameRows_);

    auto* buttons = new QDialogButtonBox(
        QDialogButtonBox::Ok | QDialogButtonBox::Cancel, this);
    connect(buttons, &QDialogButtonBox::accepted, this, &QDialog::accept);
    connect(buttons, &QDialogButtonBox::rejected, this, &QDialog::reject);
    layout->addWidget(buttons);

    connect(countSpin_, QOverload<int>::of(&QSpinBox::valueChanged),
            this, &SetupDialog::onPlayerCountChanged);

    onPlayerCountChanged(countSpin_->value());
}

void SetupDialog::onPlayerCountChanged(int count) {
    while (nameEdits_.size() < count) {
        auto* edit = new QLineEdit(this);
        edit->setPlaceholderText(tr("Player %1").arg(nameEdits_.size() + 1));
        nameRows_->addWidget(edit);
        nameEdits_.append(edit);
    }
    while (nameEdits_.size() > count) {
        QLineEdit* edit = nameEdits_.takeLast();
        nameRows_->removeWidget(edit);
        edit->deleteLater();
    }
}

std::vector<std::string> SetupDialog::names() const {
    std::vector<std::string> out;
    out.reserve(nameEdits_.size());
    for (int i = 0; i < nameEdits_.size(); ++i) {
        QString text = nameEdits_[i]->text().trimmed();
        if (text.isEmpty()) {
            text = tr("Player %1").arg(i + 1);
        }
        out.push_back(text.toStdString());
    }
    return out;
}

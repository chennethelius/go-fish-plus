#include "ui/GameView.h"

#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QString>
#include <QVBoxLayout>

#include "model/Game.h"
#include "model/Player.h"

GameView::GameView(Game* game, QWidget* parent)
    : QWidget(parent), game_(game) {
    auto* layout = new QVBoxLayout(this);

    const auto& players = game_->players();
    statusLabel_ = new QLabel(
        tr("Game started with %1 players").arg(players.size()), this);
    layout->addWidget(statusLabel_);

    layout->addWidget(new QLabel(tr("Ask a player:"), this));
    auto* row = new QHBoxLayout();
    for (int i = 0; i < static_cast<int>(players.size()); ++i) {
        auto* button = new QPushButton(
            QString::fromStdString(players[i].name()), this);
        connect(button, &QPushButton::clicked, this,
                [this, i] { onAskPlayer(i); });
        row->addWidget(button);
    }
    layout->addLayout(row);
}

void GameView::onAskPlayer(int targetIdx) {
    // TODO (Deliverable 2): open rank-picker dialog, call game_->askForCard,
    // handle "go fish" flow, refresh UI.
    (void)targetIdx;
}

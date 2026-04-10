#pragma once

#include <QWidget>

class QLabel;
class Game;

class GameView : public QWidget {
    Q_OBJECT

public:
    explicit GameView(Game* game, QWidget* parent = nullptr);

private slots:
    void onAskPlayer(int targetIdx);

private:
    Game* game_ = nullptr;
    QLabel* statusLabel_ = nullptr;
};

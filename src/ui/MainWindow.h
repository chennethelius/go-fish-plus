#pragma once

#include <QMainWindow>
#include <memory>

class Game;
class GameView;

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget* parent = nullptr);
    ~MainWindow() override;

private:
    void runSetup();

    std::unique_ptr<Game> game_;
    GameView* gameView_ = nullptr;
};

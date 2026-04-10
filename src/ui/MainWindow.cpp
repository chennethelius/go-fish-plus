#include "ui/MainWindow.h"

#include <QTimer>

#include "model/Game.h"
#include "ui/GameView.h"
#include "ui/SetupDialog.h"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent), game_(std::make_unique<Game>()) {
    setWindowTitle(tr("Go Fish"));
    resize(800, 600);

    // Defer the setup dialog until after the window is shown.
    QTimer::singleShot(0, this, &MainWindow::runSetup);
}

MainWindow::~MainWindow() = default;

void MainWindow::runSetup() {
    SetupDialog dialog(this);
    if (dialog.exec() != QDialog::Accepted) {
        close();
        return;
    }

    game_->start(dialog.names());

    gameView_ = new GameView(game_.get(), this);
    setCentralWidget(gameView_);
}

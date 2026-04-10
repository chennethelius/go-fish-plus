#pragma once

#include <QDialog>
#include <QList>
#include <string>
#include <vector>

class QSpinBox;
class QLineEdit;
class QVBoxLayout;

class SetupDialog : public QDialog {
    Q_OBJECT

public:
    explicit SetupDialog(QWidget* parent = nullptr);

    std::vector<std::string> names() const;

private slots:
    void onPlayerCountChanged(int count);

private:
    QSpinBox* countSpin_ = nullptr;
    QVBoxLayout* nameRows_ = nullptr;
    QList<QLineEdit*> nameEdits_;
};

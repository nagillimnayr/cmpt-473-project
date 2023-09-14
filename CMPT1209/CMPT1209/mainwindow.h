#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include <QPushButton>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void SetupGame();
private slots:
    void TimerTick();
    void ButtonClicked();

private:
    Ui::MainWindow *ui;
    int matchesFound;
    int tenthOfSecondsElapsed;
    QTimer* timer;
    QPushButton* lastEmojiClicked;
    bool finding_match;
};
#endif // MAINWINDOW_H

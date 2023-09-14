#include "toppanel.h"
using namespace std;
TopPanel::TopPanel(QWidget *parent ) :QWidget(parent)
{

    this->setGeometry(0, 10, 400, 200);
    startLabel = new QLabel("Click to win money!", this);
    startLabel -> setAlignment(Qt::AlignLeft);
    startLabel -> setGeometry(120, 0, 50, 30);
    int x = 0;
    int y = 0;
    gameBtns[0] -> setGeometry(x, y, 50, 50);

    for(int i = 0; i < 5; i++){
        y+=50;
        gameBtns[i] = new QPushButton("$$$", this);
        for(int j = 0; j < 5; j++){
            gameBtns[i] = new QPushButton("$$$", this);
            gameBtns[j] -> setGeometry(x, y, 50, 50);
            x+=50;
        }
    }
    connect(*gameBtns, SIGNAL(click()), this,SLOT(occer()));


}

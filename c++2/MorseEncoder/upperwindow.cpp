#include "upperwindow.h"
//#include "lowerwindow.h"

#include<fstream>
using namespace std;


upperWindow::upperWindow(QWidget *parent) : QWidget(parent)
{
    ETMbtn = new QPushButton("Encode to Morse", this);
    label = new QLabel("Enter a word in English:", this);
    side = new QTextEdit(this);
    label -> setGeometry(0, 10, 40, 25);
    side -> setGeometry(50, 10, 40, 25);
    ifstream codeFile("C:\\MorseCodes.txt");
    int i = 0;
    while(!codeFile.eof()){
        char dummy;
        codeFile >> dummy >> code[i];
        i++
    }
    codeFile.close();
    connect(ETMbtn, SIGNAL(clicked()), this, SLOT(EncodeToMorse()));
    //connect(side, SIGNAL(textChanged()), this, SIGNAL(newRequest()));
}
void upperWindow::EncodeToMorse(){
    QString input;
    entry->setText(input);
    for(int i =0; i<input.length();i++){

        input.at(i);
    }
    input = newRequest();
    int size = strlen(input);
    for(int i =0;side[i]!= '\0'; i++){
        if(!)

    }



}

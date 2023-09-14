//
//  main.cpp
//  CMPTLab6
//
//  Created by User on 2022-10-25.
//

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void applyGrayScale(ifstream& input, ofstream& output ) {
    int red , green , blue , row, column , maxColour ,grayScale;
    string  commment, version;
    if(input.fail() && output.fail()){
        cout << "file does not exit" << endl;
    }
    else{
        getline(input, version, '\n');
        getline(input, commment, '\n');
        input >> row >> column >> maxColour;
        cout << ">Applying the greyscale filter to image" << endl;
        cout << ">Header information from the file:" << endl;
        cout << ">Version: " << version << endl;
        cout << ">Image has" << column << "columns and" << row << "rows" << endl;
        cout << ">Max color: " << maxColour << endl;
        cout << ">Finished procesing image..." << endl;
        output << version << '\n' << commment << '\n' << maxColour << endl;
        output << row << " " << column << endl;
    }
    for(unsigned int i = 0; i < column; i++){
        for(unsigned int j = 1; j < row; j++){
            input >> red >> green >> blue;
            grayScale = static_cast<int>((0.3 * red) + (0.59 * green) + (0.11 * blue));
            output << grayScale << " " << grayScale << " " << grayScale << " ";
        }
        cout << endl;
    }
}

int main() {
    
    try
    {
        string inputName = "Ferrari.ppm";
        string outputName = "Ferrari_GS.ppm";
        ifstream input;
        ofstream output;
        input.open(inputName, ios::in);
        output.open(outputName, ios::out);
        applyGrayScale(input, output);
        input.close();
        output.close();
    }
    catch(exception& ex){
        cout << ex.what();
    }

    return 0;
}

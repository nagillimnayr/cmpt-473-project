#include <iostream>
#include <cstring>

using namespace std;

int main() {

    char creditCard[17]; //16 numbers, one EOF char

    cout << " Enter a credit card number between 13 and 16 characters \n"; //character out ask for char limit
    cout
            << " Starting with 4 for Visa cards, 5 for MasterCards, 37 for American Express cards, and 6 for Discover cards \n"; //character out info to know about input

    char c; //dummy variable
    int i = 0; //variable to count index

    while (cin.get(c) && c != '\n') { //while cin gets elements and does not equal escape terminator
        creditCard[i] = c; //add element to dummy variable
        i++; //increase index count
    }
    creditCard[i] = '\0'; //initializing EOF char

    int len = strlen(creditCard); //checking length of array

    for (int i = 0; i <= len; i++) { //for loop with range from 0 to length, incl. count
        if (creditCard[i] == '\n') { //if element equals new line
            cout << " newline\n"; //output newline
        } else if (creditCard[i] == '\0') { //else if element equals escape terminator
            cout << " End of File\n ";
        } else { //else output whitespace before element
            cout << " " << creditCard[i];
        }
    }
    cout << endl;
    if (creditCard[0] == '4') {
        cout << "This is a Visa Card\n "; //if statement for checking first number and outputting if its a visa card
    } else if (creditCard[0] == '5') { //if statement for checking first number and outputting if its a master card
        cout << "This is a MasterCard\n ";
    } else if (creditCard[0] == '6') { //if statement for checking first number and outputting if its a discover card
        cout << "This is a Discover card\n ";
    } else if (creditCard[0] == '3' && creditCard[1] ==
                                       '7') { //if statement for checking first number and outputting if its an american express card
        cout << "This is a American Express card\n ";
    } else {
        cout
                << "This is not a valid credit card, start your number with 4, 5, 6, 37! Try again!\n "; //invalid card error display
        return 0;
    }

    if (len < 13 || len > 16) { //if check to see whether the input is within the allowed length 13-16 chars
        cout << "Invalid entry, characters not within 13 to 16 characters; return to start \n"; //error message
        cout << len; //outputs length
        return 0; // end program
    }
    cout << "Length of array is " << len << endl; //cout length array

    //arithmatics here
    int holdDouble = 0;
    int twoDigit = 0;
    int finalHeldDouble = 0;
    int storedEven = 0;
    int holdSingle = 0;
    for (int i = len - 1; i > -1; i--) {
        if (i % 2 == 0) {
            holdDouble = creditCard[i] * 2;
        }
        if (holdDouble > 10) {
            twoDigit = holdDouble % 10;
            finalHeldDouble = twoDigit / 10;
            storedEven = finalHeldDouble;
            holdDouble = 0;
            int twoDigit = 0;
            int finalHeldDouble = 0;
        }
    }
    int addSingle = 0;
    addSingle = holdDouble + storedEven;

    for (int i = len - 1; i > -1; i--) {
        if (i % 2 != 0) {
            holdSingle += creditCard[i];
        }
    }
    int subtotal = addSingle + holdSingle;
    if (subtotal % 10 == 0){
        cout << "This is a valid credit card number!\n ";
    }
    else{
        cout << "Invalid Credit card number! \n";
    }
}
//
// Created by Toby on 2021-11-05.
//


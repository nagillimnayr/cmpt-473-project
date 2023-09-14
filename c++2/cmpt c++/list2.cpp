//Cindy Xiao, Toshiki Isokawa, Braxton Farrance

#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

int main(){

    int item = 0;
    double taxRate;
    float price, itemPrice, totalPrice;
    char input;
    const double discount = 0.03; // declear a constant discount 
    string result = "";    

    do{
        item ++;
        cout << "Enter the price: ";
        cin >> price;
        if (price <0 ){
            cout << "Invalid number, input again: ";
            cin >> price;
        }
        cout << "Enter the tax rate: ";
        cin >> taxRate;

        if(taxRate <0 || taxRate > 1){
            cout << "Invalid rate. input again: ";
            cin >> taxRate; // checking if the inputs are valid
        }

        itemPrice = price + price*(1-taxRate); // calculation formulas 
        totalPrice = totalPrice + itemPrice;
        taxRate = taxRate * 100;
        result = result + "     " + to_string(item) + "     " + to_string(price) +"     "+
                to_string(taxRate) + "%" +"      "+ to_string(itemPrice) + "\n";//convert numbers into string for displaying the table 
        cout << "Is there any items? (y/n): ";//asking user if they want input more
        cin >> input;

    }
    while(input == 'Y' || input == 'y');{

        cout << "  Item       Price         Tax Rate%        Item Price" <<endl;
        cout << "======================================================" << endl;
        cout << result << endl; // display the table
    }
    
    if (totalPrice >= 1000){
        totalPrice = totalPrice - totalPrice * discount; // checking if its quilified to get discount
    }
    cout << "Total amount: " <<totalPrice << "$" << endl;
    return 0;
}

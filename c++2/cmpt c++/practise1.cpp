#include <iostream>
using namespace std;
int main() {
    string name;
    cout << "Enter a name : ";
    cin >> name;
    if (isupper(name[0]))
        cout << "\n" << name << " has right format! ";
    if (name.size() < 5)
        cout << "\n" << name << " is short !" ;
    else
        cout << "\n" << name << " is long !" ;

    return 0;
}
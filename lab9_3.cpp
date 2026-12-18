/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
#include <iostream>
using namespace std;
int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;
    string character;
    if (age <= 25) {
        int height ;
        cout << "Enter your height: ";
        cin >> height;
        if (height < 100) {
            character = "Chopper"; 
        }
        else if (height < 180) {
            character = "Usopp";
        }
        else {
            long long  bounty;
            cin >> bounty;
            cout << "Enter your bounty: ";
            if (bounty > 1100000000LL) {
                character = "Zoro";
            }
            else {
                character = "Sanji";
            }
        }
    }
    else if (age <= 60) {
        long long  bounty;
            cin >> bounty;
            cout << "Enter your bounty: ";
            if (bounty > 500000000LL) {
                character = "Jinbe";
            }
            else {
                character = "Franky";
            }
    }
    else {
        character = "Brook";
    }
    cout << "Your character = " <<character ;
    return 0;
}
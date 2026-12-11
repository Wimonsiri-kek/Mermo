#include<iostream>
using namespace std;
int number;
int en = 0;
int on = 0;

int main(){
    cout << "Enter an integer: ";
    cin >> number;
    while(number != 0) {
        if(number % 2 == 0){
            en++;
        }else{
            on++;
        }
        cout << "Enter an integer: ";
        cin >> number;
    }
    cout << "#Even numbers = " << en << "\n";
    cout << "#Odd numbers = " << on;
    return 0;
}
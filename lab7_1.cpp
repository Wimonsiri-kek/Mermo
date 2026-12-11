#include<iostream>
#include<string>
using namespace std;
string password;
int i= 0;
int count = 0;

int main(){
    cin >> password;
    cout << "Create a password: ";
    while(i < password.size()){
        if(password[i] == '7'){
            count++;
        }else{
            if(count ==3){
                break;
            }
            count = 0;
        }
    i ++;
    }
    if(count ==3){
        cout << "Good password.";
        
    }else{
        cout << "Bad password.";
    }
    return 0;
}
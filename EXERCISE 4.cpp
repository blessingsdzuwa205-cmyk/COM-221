#include <iostream>
#include <cctype>
using namespace std;

int main() {
    cout<< "Enter a pin between 5 & 10:"<< endl;
    int pin = cin.get() - '0';
    while (true){ 
        if (isdigit(pin + '0')){
          if (pin >= 5 && pin <= 10){
            cout<< "The pin entered has been accepted" << endl;
            return 0;
          } else {
            cout<< "You entered "<<pin<<". Enter a number between 5 and 10" << endl;
            cin.ignore(1000,'\n');
            pin = cin.get() - '0';    
          }
        } else {
            cout<<"Sorry, you have entered an invalid number"<<endl;
            cin.ignore(1000,'\n');
            pin = cin.get() - '0';    
        }
    }
    return 0;
}
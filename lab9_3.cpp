#include <iostream>
using namespace std;

int age,height,bounty;
string name[] = {"Zoro","Sanji","Usopp","Chopper","Franky","Brook","Jinbe"};

int main(){
    cout << "Enter your age: ";
    cin >> age;
    if(age <= 25){
        cout << "Enter your height: ";
        cin >> height;
        if(height < 100){
            cout << "Your character = " << name[3];
        }else if(height < 180){
            cout << "Your character = " << name[2];
        }else{
            cout << "Enter your bounty: ";
            cin >> bounty;
            if(bounty > 1100000000){
               cout << "Your character = " << name[0]; 
            }else{
                cout << "Your character = " << name[1]; 
            }
        }
    }else if(age <= 60){
        cout << "Enter your bounty: ";
        cin >> bounty;
        if(bounty > 500000000){
               cout << "Your character = " << name[6]; 
            }else{
                cout << "Your character = " << name[4]; 
            }
    }else{
       cout << "Your character = " << name[5];  
    }
    return 0;
}

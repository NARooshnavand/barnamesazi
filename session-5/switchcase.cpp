#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int score;
    cin >> score;
    switch(score){
        case 20:{
            cout << "Your score is awesome! :) \n";
            break;
        }
        case 19:{
            cout << "Your score is Excelent! :) \n";
            break;
        }
        case 18:{
            cout << "Your score is good! :) \n";
            break;
        }
        case 17:{
            cout << "Your score is not bad! :) \n";
            break;
        }
        default:{
            cout << "Your score is not good! :) \n";
        }
        
    }
}
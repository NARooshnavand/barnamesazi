#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double v{}, r{};
    if(cin >> v >> r){
        double i = v/r;
        cout << i << "\n";
    }else{
        cout << "Input is not valid.\n";
    }
    cout << "We are here\n";
}
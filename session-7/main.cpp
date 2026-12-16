#include<iostream>
#include<iomanip>
using namespace std;
double current(double volt, double resistance){
    return volt/resistance;
}
double power(double volt,double current){
    return volt*current;
}
int fibo(int n){
    if(n<=1) return 1;
    return fibo(n-2)+fibo(n-1);
}
int main(){
    double v,r;
    int n{};
    cout << "Please enter the n : ";
    cin >> n;
    cout << "fibo is : " << fibo(n) << "\n";
    // cout << "Please enter volt : ";
    // cin >> v ;
    // cout << "Please enter Ohm : ";
    // cin >> r ;
    // double i;
    // i = current(v,r);
    // double p = power(v,i);
    // cout << "The Current is : " << i<<"\n";
    // cout << "The Power is : " << p<<"\n";
}
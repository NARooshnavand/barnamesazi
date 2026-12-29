#include<iostream>
#include<vector>
using namespace std;

struct Resistor{
    string name;
    double ohms;
};
enum class Connection{
    series,
    parallel
};
int main(){
    vector<Resistor> r{
        {"R1",100},
        {"R2",200},
        {"R3",1000}
    };
    r.push_back({"R4",150});
    Connection mode=Connection::series;
    double total_r=0;
    for(const auto& part : r){
        cout << "the name os resistor is : "<<part.name << " The resistance of resistor is : " << part.ohms<<endl;
        if(mode==Connection::series)
        {
            total_r += part.ohms;
        }else{
            total_r += 1/part.ohms;
        }
    }
    if(mode==Connection::series)
    {
        cout << "Series: " << total_r;
    }else{
        cout << "Parallel: " << 1/total_r;
    }
    cout << " Ohms \n";
    
    
}
#include <iostream>
using namespace std;

int main(){
    double fuelLevel;
    cout << "Enter how much fuel left: ";
    cin >> fuelLevel;

    if(fuelLevel < 15.0){
        cout << "Warning: Low Fuel! Stop at the next station.";
    }
    else{
        cout << "Fuel Levels Stable, keep driving.";
    }

    return 0;
}
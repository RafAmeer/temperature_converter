#include <iostream>
using namespace std;

int main(){
    int selection;
    
    cout << "*---Temperature Converter---*" << endl;
    cout << "[1] C to F || [2] F to C" << endl;
    cin >> selection;
    
    double cel, fah;
    if(selection == 1){
        cout << "*--- C to F ---*" << endl;
        cout << "Enter Temperature in Celcius: " << endl;
        cin >> cel;
        fah = (cel * 9/5) + 32;
        cout << "C to F is = " << fah;
    }
    else if(selection == 2){
        cout << "*--- F to C ---*" << endl;
        cout << "Enter Temperature in Fahrenheit: " << endl;
        cin >> fah;
        cel = (fah - 32) * 5/9;
        cout << "F to C is = " << cel;
    }
    else{
        cout << "Invalid Selection." << endl;
        return 0;
    }

}
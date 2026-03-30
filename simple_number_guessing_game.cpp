#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    int randomNum = rand() % 101;
    int attempts = 0;
    int guess;

    cout << "*--- Number Guessing Game ---*" << endl;
    
    do
    {
        cout << "Guess a number (1 - 100): ";
        cin >> guess;
        attempts++;

        if (guess > randomNum){
            cout << "Too High!" << endl;
        }
        else if (guess < randomNum){
            cout << "Too Low!" << endl;
        }
        else{
            cout << "Correct! You got in " << attempts << " attempts." << endl;
        }
  
    } while (guess != randomNum);
    
}
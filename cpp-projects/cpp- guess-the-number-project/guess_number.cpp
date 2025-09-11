#include <iostream>
using namespace std;


int main() {
    
    
    
    // loop the game
    
    for (int i = 0; i < 5; i++ ) {


               
        // Generate the random number 
        srand(time(NULL));
        int num = (rand() % 100) + 1;

        // user's guess
        int guess;
        cout << "Please guess the number between 1 and 100: ";
        cin >> guess;
    

        // check user input vs random number
        if (guess == num) {
            cout << "You have guessed correctly" << endl;
        }
        else if (guess > num) {
            cout << "too high" << endl;
        }
        else if (guess < num) {
            cout << "too low" << endl;
        }
        else {
            cout << "Error" << endl;
        }
        

        }










    return 0;
}
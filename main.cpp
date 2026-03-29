#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));  
    int randomNum = rand() % 101;
    bool running = true;
    while(running == true){
        int guess;
        cout << "guess number twin" << endl;
        cin >> guess;
        if(guess == randomNum){
            cout << "you win twin" << endl;
            running = false;
        }
        else if(guess > randomNum){
            cout << "your guess is bigger then the real number" << endl;
        }
        else if(guess < randomNum){
            cout << "your guess is smaller then the real number"<< endl;
        }
    }
    printf("bye");
    return 0;
}
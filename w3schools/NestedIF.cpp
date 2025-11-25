#include <iostream>
using namespace std;

int main() {
    int age;
    bool citizen = true;
    cout << "How old are you: ";
    cin >> age;

    if (age >= 18) {
        cout << "Old enough to vote\n";
        
        if (citizen) {
            cout << "And you're a citizen, so you can vote!\n";
        } else {
            cout << "You're not a citizen at this Country";
        }
    } else {
        cout << "You're not old enough";
    }

    
    return 0;
}
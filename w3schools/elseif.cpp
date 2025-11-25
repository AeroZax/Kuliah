#include <iostream>
using namespace std;

int main() {
    int time = 15;

    if (time < 10) {
        cout << "Good Morning";
    } else if (time <= 15) {
        cout << "Good Afternoon";
    } else {
        cout << "Good Evening";
    }

    return 0;
}
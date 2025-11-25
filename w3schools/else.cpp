#include <iostream>
using namespace std;

int main() {
    int time = 7;
    int times;
    
    cout << "Isi nomor dari 1 - 10: ";
    cin >> times;

    if (times >= time)
    {
        cout << "Kamu menang!";
    } else {
        cout << "Kamu kalah!";
    }
    return 0;
}
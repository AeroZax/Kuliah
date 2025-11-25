#include <iostream>
using namespace std;

int main() {
    int myNumbers[5] = {10, 20, 30, 40, 50};  //foreach loop untuk number

    for (int num : myNumbers)
    {
        cout << num << "\n";
    }

    string word[3] = {"Mathias", "Pandu", "Ari"};
    for (string c : word)
    {
        cout << c << "\n";
    }
    
    return 0;
}
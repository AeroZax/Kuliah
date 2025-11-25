#include <iostream>
using namespace std;

int main() {
    // int i = 0; /*This loop will execute the code block once, before checking if the condition is true*/
    // do   //contoh codingan true 
    // {
    //     cout << i << "\n";
    //     i++;
    // } while (i < 5);
    
    //ini contoh kalo codingan do/while dimulai dengan false
    // int i = 10;
    // do
    // {
    //     cout << "I is " << i << "\n"; /*jadi karena condition whilenya false yang dijalankan
    //     hanya codingan yang di do saja*/
    //     i++;
    // } while (i < 5);
    
    int number;
    do
    {
        cout << "Enter a positive number: ";
        cin >> number;
    } while (number > 0);
    
}
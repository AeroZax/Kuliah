#include <iostream>
using namespace std;

int main() {
    bool isLoggedIn = true;
    bool isAdmin = true;
    int securityLevel = 4; // nomor 1 yang security level yang paling tinggi

    if (isLoggedIn && (isAdmin || securityLevel <= 2)) {
        cout << "Selamat Datang";
    } else {
        cout << "Akses anda di tolak";
    }

    return 0;

}
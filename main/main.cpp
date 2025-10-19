#include <iostream>
#include "buyer.h"
using namespace std;

int main()
{
    Buyer b1("candra", "1234");

    cout << "Login (password salah): "
         << (b1.login("4321") ? "sukses" : "gagal") << endl;

    cout << "Login (password benar): "
         << (b1.login("1234") ? "sukses" : "gagal") << endl;

    if (b1.isLoggedIn())
    {
        cout << b1.getUsername() << " sedang login." << endl;
    }

    b1.logout();
    cout << "Setelah logout, status: "
         << (b1.isLoggedIn() ? "masih login" : "sudah logout") << endl;

    return 0;
}

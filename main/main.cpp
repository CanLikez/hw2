#include <iostream>
#include "../header/buyer.h"
#include "../header/seller.h"
#include "../header/item.h"

using namespace std;

int main() {
    cout << "=======================================" << endl;
    cout << "     Testing Buyer Functionality" << endl;
    cout << "=======================================" << endl;

    Buyer buyer1("budi_s", "password123");
    cout << "Buyer '" << buyer1.getUsername() << "' dengan ID " << buyer1.getUserId() << " telah dibuat." << endl;

    cout << "\nMencoba login dengan password salah: " << (buyer1.login("salah") ? "Sukses" : "Gagal") << endl;
    cout << "Mencoba login dengan password benar: " << (buyer1.login("password123") ? "Sukses" : "Gagal") << endl;

    if (buyer1.isLoggedIn()) {
        cout << "\nFitur Perbankan Buyer" << endl;
        buyer1.topUp(500000);
        buyer1.withdraw(100000);
        buyer1.showCashFlowToday();
        buyer1.checkSpending(7);
    }

    buyer1.logout();
    cout << "\nStatus setelah logout: " << (buyer1.isLoggedIn() ? "Masih Login" : "Sudah Logout") << endl;

    cout << "\n=======================================" << endl;
    cout << "     Testing Seller Functionality" << endl;
    cout << "=======================================" << endl;

    Seller seller1("toko_jaya", "rahasia");
    cout << "Seller '" << seller1.getUsername() << "' dengan ID " << seller1.getUserId() << " telah dibuat." << endl;
    seller1.login("rahasia");

    if (seller1.isLoggedIn()) {
        cout << "\n--- Fitur Perbankan Seller (diwarisi dari Buyer) ---" << endl;
        seller1.topUp(1000000);

        cout << "\nFitur Manajemen Item Seller" << endl;
        Item item1(seller1.getUserId(), "Buku Tulis", 5000, 100);
        Item item2(seller1.getUserId(), "Pensil 2B", 2000, 250);

        seller1.addItem(item1); 
        seller1.addItem(item2);
        
        cout << "\nDaftar item awal:" << endl;
        seller1.listItems();

        cout << "\nMemperbarui item..." << endl;
        seller1.updateItemStock(item1.getItemId(), 80);
        seller1.updateItemPrice(item2.getItemId(), 2500);

        cout << "\nDaftar item setelah diperbarui:" << endl;
        seller1.listItems();
        
        cout << "\nMenghapus item..." << endl;
        seller1.removeItem(item1.getItemId());
        
        cout << "\nDaftar item akhir:" << endl;
        seller1.listItems();
    }

    return 0;
}
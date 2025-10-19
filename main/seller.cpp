// seller.cpp (BARU & BENAR)

#include "../header/seller.h"
#include <iostream>
#include <algorithm>

using namespace std;

// **FIX**: Memanggil konstruktor Buyer dengan benar
Seller::Seller(const string& username, const string& password)
    : Buyer(username, password) {}

// **FIX**: Definisi ini sekarang cocok 100% dengan deklarasi di .h
void Seller::addItem(const Item& item) {
    // Pastikan seller hanya bisa menambahkan item miliknya sendiri
    if (item.getSellerId() == this->getUserId()) {
        items.push_back(item);
        cout << "Item '" << item.getName() << "' berhasil ditambahkan ke daftar jual." << endl;
    } else {
        cout << "Error: Anda tidak bisa menambahkan item yang bukan milik Anda." << endl;
    }
}

void Seller::removeItem(const string& itemId) {
    auto it = remove_if(items.begin(), items.end(),
                        [&](const Item& item) { return item.getItemId() == itemId; });

    if (it != items.end()) {
        items.erase(it, items.end());
        cout << "Item dengan ID " << itemId << " berhasil dihapus." << endl;
    } else {
        cout << "Item dengan ID " << itemId << " tidak ditemukan." << endl;
    }
}

void Seller::updateItemPrice(const string& itemId, double newPrice) {
    for (auto& item : items) {
        if (item.getItemId() == itemId) {
            item.setPrice(newPrice);
            return;
        }
    }
    cout << "Item dengan ID " << itemId << " tidak ditemukan." << endl;
}

void Seller::updateItemStock(const string& itemId, int newStock) {
    for (auto& item : items) {
        if (item.getItemId() == itemId) {
            item.setStock(newStock);
            return;
        }
    }
    cout << "Item dengan ID " << itemId << " tidak ditemukan." << endl;
}

void Seller::listItems() const {
    cout << "\n--- Daftar Item Milik " << getUsername() << " ---" << endl;
    if (items.empty()) {
        cout << "Anda belum memiliki item untuk dijual." << endl;
    } else {
        for (const auto& item : items) {
            cout << "ID: " << item.getItemId() << " | Nama: " << item.getName()
                 << " | Harga: " << item.getPrice() << " | Stok: " << item.getStock() << endl;
        }
    }
}
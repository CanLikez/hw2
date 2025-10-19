#ifndef ITEM_H
#define ITEM_H

#include <string>

using namespace std;

class Item {
private:
    string itemId;
    string sellerId;
    string name;
    double price;
    int stock;

public:
    Item(const string& sellerId, const string& name, double price, int stock);

    string getItemId() const;
    string getSellerId() const;
    string getName() const;
    double getPrice() const;
    int getStock() const;

    void setPrice(double newPrice);
    void setStock(int newStock);
};

#endif
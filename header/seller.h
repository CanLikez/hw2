#ifndef SELLER_H
#define SELLER_H

#include "buyer.h"
#include "item.h"
#include <string>
#include <vector>

using namespace std;

class Seller : public Buyer {
private:
    vector<Item> items;

public:
    Seller(const string& username, const string& password);
    
    void addItem(const Item& item);
    void removeItem(const string& itemId);
    void updateItemPrice(const string& itemId, double newPrice);
    void updateItemStock(const string& itemId, int newStock);
    void listItems() const;
};

#endif

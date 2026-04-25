#ifndef ICECREAMORDER_H
#define ICECREAMORDER_H

#include <vector>
#include <string>
#include "IceCreamItem.h"
#include "CustomItem.h"
#include "PreMadeItem.h"

class IceCreamOrder {
public:
	std::string printBill() const;
	void addItem(IceCreamItem* item);
private:
	std::vector<IceCreamItem*> items;
};

#endif


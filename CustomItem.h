#ifndef CUSTOMITEM_H
#define CUSTOMITEM_H

#include <string>
#include <unordered_map>
#include "IceCreamItem.h"


class CustomItem: public IceCreamItem{
	int toppingsWeightOz = 0;
	std::unordered_map<std::string, int> toppings;

public:
	CustomItem(std::string size);
	virtual ~CustomItem();
	void addTopping(std::string topping);
    std::string composeItem() override;
    double getPrice() override;

};

#endif
#ifndef CUSTOMITEM_H
#define CUSTOMITEM_H

#include <string>
#include<vector>
#include <unordered_map>
#include "IceCreamItem.h"


class CustomItem: public IceCreamItem{
	int toppingsWeightOz = 0;
	std::unordered_map<std::string, int> toppings;
	std::vector<std::string> toppingNames;

public:
	CustomItem(std::string size);
	virtual ~CustomItem() = default;
	void addTopping(std::string topping);
    std::string composeItem() override;
    double getPrice() override;

};

#endif
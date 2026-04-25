#ifndef PREMADEITEM_H
#define PREMADEITEM_H

#include <string>
#include "IceCreamItem.h"


class PreMadeItem: public IceCreamItem{
	// int toppingsWeightOz = 0;
	std::string name;
public:
	PreMadeItem(std::string name, std::string size);
	virtual ~PreMadeItem() = default;
    std::string composeItem();
    double getPrice();
	

};

#endif
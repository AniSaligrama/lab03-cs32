#include "CustomItem.h"
#include <sstream>
#include <iomanip>


CustomItem::CustomItem(std::string size) : IceCreamItem(size){}

double CustomItem::getPrice(){
    return price;
}

void CustomItem::addTopping(std::string topping){
    price += 0.4;
    auto thing = toppings.find(topping);
    if(thing != toppings.end()){
        (*thing).second++;
        return;
    }
    toppings.insert({topping, 1});
    toppingNames.push_back(topping);
}

std::string CustomItem::composeItem(){
    std::stringstream oss;
    oss << "Custom Size: "  << this->size << "\n";
    oss << "Toppings:\n";
    for(auto name : toppingNames){
        
        int oz = toppings[name];
    
        oss << name << ": " << oz << " oz\n";
    }
    oss << "Price: $" << std::fixed << std::setprecision(2) << this->price << "\n";
    return oss.str();
}


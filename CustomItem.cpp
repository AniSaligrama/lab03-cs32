#include "CustomItem.h"
#include <sstream>


CustomItem::CustomItem(std::string size) : IceCreamItem(size){}

double CustomItem::getPrice(){
    return price;
}

void CustomItem::addTopping(std::string topping){
    price += 0.4;
    auto thing = toppings.find(topping);
    if(thing != toppings.end()){
        (*thing).second++;
    }
    toppings.insert({topping, 1});
}

std::string CustomItem::composeItem(){
    std::stringstream oss;
    oss << "Custom Size: "  << this->size << "\n";
    oss << "Toppings: \n";
    for(auto topping : toppings){
        auto name = topping.first;
        auto oz = topping.second;
    
        oss << name << ": " << oz << " oz\n";
    }
    oss << "Price: $" << this->price;
    return oss.str();
}


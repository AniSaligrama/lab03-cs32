#include "PreMadeItem.h"
#include <sstream>

PreMadeItem::PreMadeItem(std::string name, std::string size): IceCreamItem(size){
    this->name = name;
    this->price+=1.0;
}

double PreMadeItem::getPrice(){
    return this->price;
}

std::string PreMadeItem::composeItem(){
    std::stringstream oss;
    oss << "Pre-Made Size: " << this->size;
    oss << "Pre-Made Item: " << this->name;
    oss << "Price: " << this->price;
    return oss.str();
    
}
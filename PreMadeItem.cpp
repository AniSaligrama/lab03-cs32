#include "PreMadeItem.h"
#include <sstream>
#include <iomanip>

PreMadeItem::PreMadeItem(std::string name, std::string size): IceCreamItem(size){
    this->name = name;
    this->price+=1.0;
}

double PreMadeItem::getPrice(){
    return this->price;
}

std::string PreMadeItem::composeItem(){
    std::stringstream oss;
    oss << "Pre-made Size: " << this->size << "\n";
    oss << "Pre-made Item: " << this->name << "\n";
    oss << "Price: $" << std::fixed << std::setprecision(2)  << this->price << "\n";
    return oss.str();

}
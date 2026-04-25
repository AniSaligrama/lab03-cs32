#include "IceCreamItem.h"


IceCreamItem::IceCreamItem(std::string size){
    this->size = size;
    if(size == "small") price = 3.0;
    if(size == "medium") price = 5.0;
    if(size == "large") price = 6.5;
}
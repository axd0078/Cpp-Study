#include <iostream>
#include "Invoice.h"

Invoice::Invoice(std::string num,std::string description,int soldQuantity,int price){
    setPartNum(num);
    setPartDescription(description);
    setSoldQuantity(soldQuantity);
    setPartPrice(price);
}

void Invoice::setPartNum(std::string num){
    partNum = num;
}
void Invoice::setPartDescription(std::string description){
    partDescription = description;
}
void Invoice::setSoldQuantity(int quantity){
    soldQuantity = quantity;
}
void Invoice::setPartPrice(int price){
    partPrice = price;
}

std::string Invoice::getPartNum() const{
    return partNum;
}
std::string Invoice::getPartDescription() const{
    return partDescription;
}
int Invoice::getSoldQuantity() const{
    return soldQuantity;
}
int Invoice::getPartPrice() const{
    return partPrice;
}

int Invoice::getInvoiceAmount() const{
    int amount;
    if(getSoldQuantity() < 0 || getPartPrice() < 0)
        amount = 0;
    else
        amount = getPartPrice() * getSoldQuantity();
    return amount;
}

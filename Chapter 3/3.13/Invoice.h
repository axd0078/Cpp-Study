#pragma once
#include <string>

class Invoice{
public:
    explicit Invoice(std::string,std::string,int,int);

    void setPartNum(std::string);
    void setPartDescription(std::string);
    void setSoldQuantity(int);
    void setPartPrice(int);

    std::string getPartNum() const;
    std::string getPartDescription() const;
    int getSoldQuantity() const;
    int getPartPrice() const;

    int getInvoiceAmount() const;

private:
    std::string partNum;
    std::string partDescription;
    int soldQuantity;
    int partPrice;
};
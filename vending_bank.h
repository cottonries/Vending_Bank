#ifndef VENDING_BANK_H_
#define VENDING_BANK_H_
#include <string>
using namespace std;

class VendingBank{
public:
// Constructor
//Dog(const std::string& color, int height)
//: color_(color), height_(height) {}
VendingBank();
VendingBank(int id, int balance)
    :id_(id), balance_(balance){}

// getters-setters
int id() const;

// FILL IN FURTHER PUBLIC FUNCTIONS HERE
void insert_coin(int amount); //coin input
int balance() const; //sum of inputted coins
bool vend_item(int price); //T/F if balance => cost of product
bool return_change(); //if balance > cost of product, return remainder

private:
int id_; // id_ is a unique identifier for the VendingBank. Much like a serial number
// FILL IN FURTHER DATA MEMBERS HERE
int balance_;

};
#endif

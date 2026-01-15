#ifndef VENDING_BANK_H_
#define VENDING_BANK_H_
#include <string>
using namespace std;

class VendingBank{
public:
VendingBank();
VendingBank(int id, int penny, int nickel, int dime, int quarter);

// getters-setters
int id() const;
void penny();
void nickel();
void dime();
void quarter();

// FILL IN FURTHER PUBLIC FUNCTIONS HERE
int balance(); //sum of inputted coins
int cost(string product); //cost of product
bool purchase(int cost, int balance); //T/F if balance => cost of product
bool returnChange(); //if balance > cost of product, return remainder

private:
// id_ is a unique identifier for the VendingBank
// much like a serial number
int id_;
// FILL IN FURTHER DATA MEMBERS HERE
int penny_;
int nickel_;
int dime_;
int quarter_;


};
#endif

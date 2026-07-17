#pragma once
#include <vector>
#include "Customer.h"
class Bank
{
private:
	std::vector<Customer>customers;
public:
	bool SaveData() const ;
	bool LoadData();
	bool AddCustomer(const Customer& customer);
	Customer* FindCustomerById(int customerId);
	Account* FindAccountByNumber(int accountNumber);
	bool OpenAccount(int customerId, const Account& account);
	bool Deposit(int accountNumber, double amount);
	bool Withdraw(int accountNumber, double amount);
	bool DisplayAccount(int accountNumber);
	bool Transfer(int fromNumber, int toNumber, double amount);
};
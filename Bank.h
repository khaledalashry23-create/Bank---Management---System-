#pragma once
#include <vector>
#include "Customer.h"
class Bank
{
private:
	std::vector<Customer>customers;
public:
	bool AddCustomer(const Customer& customer);
	Customer* FindCustomerById(int customerId);
	Account* FindAccountByNumber(int accountNumber);
};
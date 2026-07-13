#include "Bank.h"
Customer* Bank::FindCustomerById(int customerId)
{
	for (auto& customer : customers)
	{
		if (customer.GetCustomerId() == customerId)
		{
			return &customer;
		}
	}
	return nullptr;
}
bool Bank:: AddCustomer(const Customer& customer)
{
	if (FindCustomerById(customer.GetCustomerId()) == nullptr)
	{
		customers.push_back(customer);
		return true;
	}
	return false;
}
Account* Bank::FindAccountByNumber(int accountNumber)
{
	for (auto& customer:customers)
	{
		for ( auto& account : customer.GetAccounts())
		{
			if (account.GetAccountNumber() == accountNumber)
			{
				return &account;
			}

		}
	}
	return nullptr;
}

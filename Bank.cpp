#include "Bank.h"
#include <fstream>
#include<sstream>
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
bool Bank::OpenAccount(int customerId, const Account& account)
{
	Customer* customer = FindCustomerById(customerId);
	if (customer == nullptr)
	{
		return false;
	}
	if (FindAccountByNumber(account.GetAccountNumber()) != nullptr)
	{
		return false;
	}
 return	customer->AddAccount(account);
}
bool Bank::Deposit(int accountNumber, double amount)
{
	Account* account = FindAccountByNumber(accountNumber);
	if (account == nullptr)
	{
		return false;
	}
	return account->Deposit(amount);
}
bool Bank::Withdraw(int accountNumber, double amount)
{
	Account* account = FindAccountByNumber(accountNumber);
	if (account == nullptr)
	{
		return false;
	}
	return account->Withdraw(amount);
}
bool Bank::DisplayAccount(int accountNumber)
{
	Account* account = FindAccountByNumber(accountNumber);
	if (account == nullptr)
	{
		return false;
	}
	account->DisplayInfo();
	return true;
}
bool Bank::Transfer(int fromNumber, int toNumber, double amount)
{
	if (fromNumber == toNumber)
	{
		return false;
	}
	Account* fromAccount = FindAccountByNumber(fromNumber);
	if (fromAccount == nullptr)
	{
		return false;
	}
	Account* toAccount = FindAccountByNumber(toNumber);
	if (toAccount == nullptr)
	{
		return false;
	}
	if (!fromAccount->Withdraw(amount))
	{
		return false;
	}
	if (!toAccount->Deposit(amount))
	{
		fromAccount->Deposit(amount);
		return false;
	}
	return true;
}
bool Bank::SaveData() const
{
	std::ofstream customerFile("customers.txt");
	std::ofstream accountFile("accounts.txt");
	
	if (!customerFile || !accountFile)
	{
		return false;
	}
	for (const auto& customer : customers)
	{
		customerFile << customer.GetCustomerId() << '|';
		customerFile << customer.GetFullName() << '|';
		customerFile << customer.GetNationalId() << '|';
		customerFile << customer.GetPhoneNumber() << '|';
		customerFile << customer.GetAddress() << '\n';
		for (const auto& account : customer.GetAccounts())
		{
			accountFile << customer.GetCustomerId() << '|';
			accountFile << account.GetAccountNumber() << '|';
			accountFile << account.GetBalance() << '|';
			accountFile << account.GetAccountTypeAsString() << '\n';
		}
	}
	return true;

}
bool Bank::LoadData()
{
	customers.clear();
	std::ifstream customerFile("customers.txt");
	if (!customerFile)
	{
		return false;
	}
	std::string line;
	while (getline(customerFile, line))
	{
		std::stringstream ss(line);

		std::string customerIdStr;
		std::string fullName;
		std::string nationalId;
		std::string phoneNumber;
		std::string address;

		getline(ss, customerIdStr, '|');
		getline(ss, fullName, '|');
		getline(ss, nationalId, '|');
		getline(ss, phoneNumber, '|');
		getline(ss, address);

		int customerId = std::stoi(customerIdStr);

		Customer customer(fullName, nationalId, phoneNumber, address, customerId);

		customers.push_back(customer);
	}
	std::ifstream accountFile("accounts.txt");
	if (!accountFile)
	{
		return false;
	}
	while (getline(accountFile, line))
	{
		std::stringstream ss(line);
		
		std::string customerIdStr;
		std::string accountNumberStr;
		std::string balanceStr;
		std::string accountTypeStr;

		getline(ss, customerIdStr, '|');
		getline(ss, accountNumberStr, '|');
		getline(ss, balanceStr, '|');
		getline(ss, accountTypeStr);

		int customerId = std::stoi(customerIdStr);
		int accountNumber = std::stoi(accountNumberStr);
		double balance = std::stod(balanceStr);
		AccountType accountType;
		if (accountTypeStr == "Saving")
		{
			accountType = AccountType::Saving;
		}
		else if (accountTypeStr=="Current")
		{
			accountType = AccountType::Current;
		}
		else
		{
			continue;
		}
		Account account(accountNumber, balance, accountType);
		Customer* customer = FindCustomerById(customerId);
		if (customer != nullptr)
		{
			customer->AddAccount(account);
		}

	}
	return true;
}
	

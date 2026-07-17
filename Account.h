#pragma once
#include <string>
enum class AccountType
{
	Saving,Current
};
class Account
{
private:
	int accountNumber;
	double balance;
	AccountType accountType;
public:
	Account();
	Account(int accountNumber, double balance, AccountType accountType);

	bool Deposit(double amount);
	int GetAccountNumber() const;
	double GetBalance() const;
	bool Withdraw(double amount);

	AccountType GetAccountType() const;
	std::string GetAccountTypeAsString() const; 

	void DisplayInfo() const;
};
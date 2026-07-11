#pragma once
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
	void Deposit(double amount);
	int GetAccountNumber()const;
	double GetBalance()const;
	AccountType GetAccountType()const;
};
#include "Account.h"
#include<iostream>
#include<iomanip>
Account::Account()
	:accountNumber(0),
	balance(0.0),
	accountType(AccountType::Saving)
{

}
Account::Account(int accountNumber,
	double balance,
	AccountType accountType)
	:
	accountNumber(accountNumber),
	balance(balance),
	accountType(accountType)
{

}
bool Account:: Deposit(double amount)
{
	if (amount <= 0)
	{
		return false;
	}
	balance += amount;
	return true;
}
bool Account::Withdraw(double amount)
{
	if (amount <= 0||amount>balance)
	{
		return false;
	}
	balance -= amount;
	return true;	
}
int Account::GetAccountNumber() const
{
	return accountNumber;
}
double Account::GetBalance() const
{
	return balance;
}
AccountType Account:: GetAccountType() const
{
	return accountType;
}
std::string  Account:: GetAccountTypeAsString() const
{
	if (accountType == AccountType::Saving)
	{
		return "Saving";
	}
	return "Current";
}
void Account::DisplayInfo() const
{
	std::cout << "================================================\n";
	std::cout << "============ Account Information =============== \n";
	std::cout << "=================================================\n";
	std::cout << "Account Number : " << GetAccountNumber() << "\n";
	std::cout << "Balance : " <<std::fixed<<std::setprecision(2)<< GetBalance() << "\n";
	std::cout << "Account Type : " << GetAccountTypeAsString() << "\n";
	std::cout << "===================================================\n";
}


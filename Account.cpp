#include "Account.h"
Account::Account()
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


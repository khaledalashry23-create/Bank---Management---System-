#pragma once
#include <vector>
#include "Person.h"
#include "Account.h"

class Customer : public Person
{
private :
	int customerId;
	std::vector<Account>accounts;
public :
	Customer();
	Customer( const std::string &fullName,
		const std :: string &nationalId,
		const std :: string &phoneNumber,
		const std :: string &address
		,int customerId);
	void SetCustomerId(int customerId);
	int GetCustomerId()const;
	bool AddAccount(const Account& account);
	void DisplayAccounts()const;
	const std::vector<Account>& GetAccounts() const;
	std::vector<Account>& GetAccounts();
};

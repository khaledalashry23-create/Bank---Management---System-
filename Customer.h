#pragma once
#include <vector>
#include "Person.h"
#include "Account.h"

class Customer : public Person
{
private :
	int customerId;
	
	const std::vector<Account> &GetAccounts() const;
public :
	std::vector <Account>accounts;
	std::vector<Account>& GetAccounts();
	Customer();
	Customer( const std::string &fullName,
		const std :: string &nationalId,
		const std :: string &phoneNumber,
		const std :: string &address
		,int customerId);
	void SetCutomerId(int customerId);
	int GetCustomerId()const;
	bool AddAccount(const Account& account);
	void DisplayAccounts()const;
};

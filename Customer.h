#pragma once
#include "Person.h"
class Customer : public Person
{
private :
	int customerId;
public :
	Customer();
	Customer( const std::string &fullName,
		const std :: string &nationalId,
		const std :: string &phoneNumber,
		const std :: string &address
		,int customerId);
	void SetCutomer(int customerId);
	int GetCustomer()const;
};

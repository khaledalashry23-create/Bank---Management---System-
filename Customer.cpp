#include "Customer.h"
Customer::Customer(const std::string& fullName, const std::string& nationalId, const std::string& phoneNumber,
	const std::string& address,
	int customerId)
	:Person(fullName, nationalId, phoneNumber, address)
{
	this->customerId = customerId;
}
void Customer::SetCutomer(int customerId)
{
	this->customerId = customerId;
}
int Customer::GetCustomer()const
{
	return customerId;
}

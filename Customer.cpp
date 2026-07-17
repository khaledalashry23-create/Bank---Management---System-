#include "Customer.h"
Customer::Customer() = default;
Customer::Customer(const std::string& fullName, const std::string& nationalId, const std::string& phoneNumber,
	const std::string& address,
	int customerId)
: Person(fullName, nationalId, phoneNumber, address),
customerId (customerId)
{

}
void Customer::SetCustomerId(int customerId)
{
	this->customerId = customerId;
}
int Customer::GetCustomerId()const
{
	return customerId;
}
bool Customer::AddAccount(const Account& account)
{
	accounts.push_back(account);
	return true;
}
void Customer::DisplayAccounts()const
{
	for (const auto& account : accounts)
	{
		account.DisplayInfo();
	}
}
const std::vector<Account>& Customer::GetAccounts()const
{
	return accounts;
}
std::vector<Account>& Customer::GetAccounts()
{
	return accounts;
}

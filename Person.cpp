#include "Person.h"
#include<iostream>
Person::Person() = default;

Person::Person(const std::string &fullName,
	const std::string& nationalId,
	const std::string& phoneNumber,
	const std::string &address)
	:
	fullName(fullName),
	nationalId(nationalId),
	phoneNumber(phoneNumber),
	address(address)
{


}

void Person::SetFullName(const std::string& fullName)
{
	this->fullName = fullName;
}
std::string Person::GetFullName() const
{
	return fullName;
}
void Person::SetNationalId(const std::string& nationalId)
{
	this->nationalId = nationalId;
}
std::string Person::GetNationalId() const
{
	return nationalId;
}
void Person::SetPhoneNumber(const std::string& phoneNumber)
{
	this->phoneNumber = phoneNumber;
}
std::string Person::GetPhoneNumber() const
{
	return phoneNumber;
}
void Person::SetAddress(const std::string& address)
{
	this->address = address;
}
std::string Person::GetAddress() const
{
	return address;
}
void Person::DisplayInfo() const
{
	std::cout << "\n <------------- Person Information ----------------------> \n";
	std::cout << "Full Name : " << fullName << '\n';
	std::cout << "National ID : " << nationalId << '\n';
	std::cout << "Phone Number : " << phoneNumber << '\n';
	std::cout << "Address : " << address << '\n';
}

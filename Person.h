#pragma once
#include <string>
class Person
{
private :
	std::string fullName;
	std::string nationalId;
	std::string phoneNumber;
	std::string address;
public :
	virtual ~Person() = default;
	Person();
	Person(const std::string& fullName,
		const std::string& nationalId,
		const std::string& phoneNumber,
		const std::string& address);
	void SetFullName(const std::string& fullName);
	std::string GetFullName() const;
	void SetNationalId(const std::string& nationalId);
	std::string GetNationalId() const;
	void SetPhoneNumber(const std::string& phoneNumber);
	std::string GetPhoneNumber() const;
	void SetAddress(const std::string& address);
	std::string GetAddress() const;
	void DisplayInfo() const;
};

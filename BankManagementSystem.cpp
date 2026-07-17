#include<iostream>
#include<string>
#include <limits>
#include "Bank.h"
#include "Customer.h"
#include "Account.h"
using namespace std;
void Menu()
{
	cout << "=======================================================\n";
	cout << "========== Bank Management System ===============" << endl;
	cout << "========================================================\n";
	cout << "1. Add Customer" << endl;
	cout << "2. Open Account " << endl;
	cout << "3. Deposit " << endl;
	cout << "4. Withdraw " << endl;
	cout << "5. Transfer " << endl;
	cout << "6. Display Account " << endl;
	cout << "7. Exit " << endl;
	cout << "=========================================\n";
	cout << "Choose : ";
	
}
Customer InputCustomerData()
{
	string fullName;
	string nationalId;
	string phoneNumber;
	string address;
	int customerId;
	cout << "<------------------------------------->" << endl;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cout << "Enter FullName : ";
	getline(cin,fullName) ;
	cout << "Enter NationalId : ";
	cin >> nationalId;
	cout << "Enter PhoneNumber : ";
	cin >> phoneNumber;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');
	cout << "Enter Address : ";
	getline(cin, address);
	cout << "Enter CustomerId : ";
	cin >> customerId;
	Customer customer(fullName,
		nationalId,
		phoneNumber,
		address,
		customerId);
	return customer;
}
Account InputAccountData()
{
	int accountNumber;
	double initialBalance;
	int chooseType;
	cout << "Enter Account Number : ";
	cin >> accountNumber;
	cout << "Enter Initial Balance : ";
	cin >> initialBalance;
	cout << "-- Enter Account Type --\n";
	cout << "1. Saving \n";
	cout << "2. Current \n";
	AccountType accountType;
	do
	{
		cout << "Choose : ";
		cin >> chooseType;
		switch (chooseType)
		{
		case 1:
			accountType = AccountType::Saving;
			break;
		case 2:
			accountType = AccountType::Current;
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;

		}

	} while (chooseType != 1 && chooseType != 2);
	Account account (accountNumber, initialBalance, accountType);
	return account;
}
int main()
{
	Bank bank;
	if (!bank.LoadData())
	{
		cout << "No previous data found. Starting a new session.\n";
	}
	int choice;
	do
	{
		Menu();
		cin >> choice;
		switch (choice)
		{
		case 1:
		{
			Customer customer = InputCustomerData();
			if (bank.AddCustomer(customer))
			{
				cout << "--------------------------------\n";
				cout << "Customer Added Successfully \n";
				cout << "---------------------------------\n";
				cout << endl;
			}
			else
			{
				cout << "<----- Customer Id Already Exists ----->\n";
				cout << endl;
			}
			break;
		}
		case 2:
		{
			int customerId;
			cout << "Enter Customer Id : ";
			cin >> customerId;
			Account account = InputAccountData();
			if (bank.OpenAccount(customerId, account))
			{
				cout << "<----- Account Opened Successfully -----> \n";
				cout << endl;
			}
			else
			{
				cout << "<----- Failed to open  Account ------> \n";
				cout << endl;
			}
			break;
		}
		case 3:
		{
			int accountNumber;
			double amount;
			cout << "Enter Account Number : ";
			cin >> accountNumber;
			cout << "Enter Amount : ";
			cin >> amount;
			if (bank.Deposit(accountNumber, amount))
			{
				cout << "<----- Amount Deposited Successfully ------> \n";
				cout << endl;
			}
			else
			{
				cout << "<---- Deposit Failed -----> \n";
				cout << endl;
			}
			break;
		}
		case 4:
		{
			int accountNumber;
			double amount;
			cout << "Enter Account Number : ";
			cin >> accountNumber;
			cout << "Enter Amount : ";
			cin >> amount;
			if (bank.Withdraw(accountNumber, amount))
			{
				cout<<"<---- Amount Withdrawn Successfully ----> \n";
				cout << endl;
			}
			else
			{
				cout << "<---- Withdraw Failed ----> \n";
				cout << endl;
			}
			break;
		}
		case 5 :
		{
			int fromAccount;
			int toAccount;
			double amount;
			cout << "Enter From Account : ";
			cin >> fromAccount;
			cout << "Enter To Account : ";
			cin >> toAccount;
			cout << "Enter Amount : ";
			cin >> amount;
			if (bank.Transfer(fromAccount, toAccount, amount))
			{
				cout << " <---- Transfer Completed Successfully -----> \n";
			}
			else 
			{
				cout << "<---- Transfer Failed ---->  \n";
			}
			break;
		}
		case 6:
		{
			int accountNumber;
			cout << "Enter Account Number : ";
			cin >> accountNumber;
			if (bank.DisplayAccount(accountNumber))
			{
				cout << endl;
			}
			else
			{
				cout << "<---- Account Not Found -----> \n";
				cout << endl;
			}
			break;
		}
		case 7:
		{
			if (bank.SaveData())
			{
				cout << "<----------------------------->\n";
				cout << "Data saved successfully.\n";
			}
			else
			{
				cout << "<----------------------------->\n";
				cout << "Failed to save data.\n";
			}
			cout << "<================================================================>" << endl;
			cout << "<----- Thank you for using Bank Management System ----->\n";
			cout << "<================================================================>" << endl;
			break;
		}
		default:
			cout << " <-- Invalid choice. --> ";
			cout << "<=========================>";
			cout << endl;
		}
	} while (choice!= 7);

}
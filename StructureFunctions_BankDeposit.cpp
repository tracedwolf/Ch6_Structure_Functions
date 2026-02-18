//Structure Functions: Bank Deposit
#include <iostream>
using namespace std;

struct bank_account
{
	int account_number;
	int balance;
};

void deposit_money(bank_account& account_ref, int deposit_amount);

int main()
{
	bank_account account_main;
	int deposit = 0;

	cout << "Enter Account Number: ";
	cin >> account_main.account_number;

	cout << "Enter Balance Amount: $";
	cin >> account_main.balance;

	cout << "Enter Deposit Amount: $";
	cin >> deposit;
	cout << "---------------------\n";
	cout << "Balance (Before Deposit): $" << account_main.balance << endl;

	deposit_money(account_main, deposit);

	cout << "Balance (After Deposit):  $" << account_main.balance << endl;
	cout << "---------------------\n";


	return 0;
}

void deposit_money(bank_account& account_ref, int deposit_amount)
{
	account_ref.balance += deposit_amount;
	cout << "Balance + Deposit:\t  $" << account_ref.balance << endl;
}

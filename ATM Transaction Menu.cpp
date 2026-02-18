#include <iostream>
using namespace std;

enum ATM_menu
{
	Deposit,
	Withdraw,
	CheckBalance,
	Exit
};

int main()
{
	string input;
	ATM_menu menu;

	cout << "Enter choice (Deposit/Withdraw/CheckBalance/Exit): ";
	cin >> input;

	if (input == "Deposit")
		menu = Deposit;
	else if (input == "Withdraw")
		menu = Withdraw;
	else if (input == "CheckBalance")
		menu = CheckBalance;
	else if (input == "Exit")
		menu = Exit;
	else
	{
		cout << "Invalid input\n";
		return 0;
	}

	switch (menu)
	{
	case Deposit:
		cout << "Opening Deposit process...";
		break;

	case Withdraw:
		cout << "Opening Withdrawal process...";
		break;

	case CheckBalance:
		cout << "Displaying balance...";
		break;

	case Exit:
		cout << "Exiting";
		break;
	}

	return 0;
}

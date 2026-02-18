#include <iostream>
using namespace std;

enum HomeMode
{
	Home,
	Away,
	Night,
	Vacation
};

int main()
{
	int input;
	HomeMode status;

	cout << "Enter order status (Home/Away/Night/Vacation): ";
	cin >> input;

	if (input == 1)
		status = Home;
	else if (input == 2)
		status = Away;
	else if (input == 3)
		status = Night;
	else if (input == 4)
		status = Vacation;
	else
	{
		cout << "Invalid input\n";
		return 0;
	}

	switch (status)
	{
	case Home:
		cout << "Home Mode: Normal settings' on!";
		break;

	case Away:
		cout << "Away: Security Maximized!";
		break;

	case Night:
		cout << "Night Mode: Lights dimmed, doors locked!";
		break;

	case Vacation:
		cout << "Vacation Mode: Energy saving + Security maximized!";
		break;
	}

	return 0;
}

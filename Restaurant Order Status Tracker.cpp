#include <iostream>
using namespace std;

enum OrderStatus
{
	Placed,
	Cooking,
	Ready,
	Delivered
};

int main()
{
	string input;
	OrderStatus status;

	cout << "Enter order status (Placed/Cooking/Ready/Delivered): ";
	cin >> input;

	if (input == "Placed")
		status = Placed;
	else if (input == "Cooking")
		status = Cooking;
	else if (input == "Ready")
		status = Ready;
	else if (input == "Delivered")
		status = Delivered;
	else
	{
		cout << "Invalid input\n";
		return 0;
	}

	switch (status)
	{
	case Placed:
		cout << "Order received. Starting soon.";
		break;

	case Cooking:
		cout << "Order progressing!";
		break;

	case Ready:
		cout << "Order is ready! Delivering soon!";
		break;
		
	case Delivered:
		cout << "Order delivered!";
		break;
	}

	return 0;
}

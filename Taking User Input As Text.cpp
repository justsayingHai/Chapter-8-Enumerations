#include <iostream>
using namespace std;

enum TrafficLight
{
    Red,
    Yellow,
    Green
};

int main()
{
    string user_input;
    TrafficLight signal;

    cout << "Enter signal (Red/Yellow/Green): ";
    cin >> user_input;

    if (user_input == "Red")
    {
        signal = Red;
    }
    else if (user_input == "Yellow")
    {
        signal = Yellow;
    }
    else if (user_input == "Green")
    {
        signal = Green;
    }
    else
    {
        cout << "Invalid input\n";
        return 0;
    }

    switch (signal)
    {
    case Red:
        cout << "Stop!";
        break;

    case Yellow:
        cout << "Slow down!";
        break;

    case Green:
        cout << "Go!";
        break;
    }

    return 0;
}


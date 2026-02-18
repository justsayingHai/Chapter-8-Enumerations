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
    int user_input;

    cout << "Select Traffic Light\n"
        << "0 - RED\n"
        << "1- Yellow\n"
        << "2 - Green\n"
        << "Enter your choice: ";

    cin >> user_input;

    TrafficLight signal = (TrafficLight)user_input;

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


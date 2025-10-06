// L5TrafficLightState.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <thread>

enum class TrafficLightState
{
    RED,
    GREEN, 
    YELLOW
};
void delay(int seconds)
{
    std::this_thread::sleep_for(std::chrono::seconds(seconds));
}
int main()
{
    TrafficLightState currentState = TrafficLightState::RED;

    TrafficLightState previousState;

    while (true)
    {
        switch (currentState)
        {
        case TrafficLightState::RED:
            std::cout << " RED STOP NO GO" << std::endl;
            delay(5);
            currentState = TrafficLightState::YELLOW;
            previousState = TrafficLightState::RED;
            break;

        case TrafficLightState::YELLOW:
            std::cout << "YELLOW, GET READY TO DO SOMETHING" << std::endl;
            delay(5);
            if (previousState == TrafficLightState::RED)
            {
                currentState = TrafficLightState::GREEN;
            }
            
            if (previousState == TrafficLightState::GREEN)
            {
                currentState = TrafficLightState::RED;
            }
              

            previousState = TrafficLightState::YELLOW;
            break;

        case TrafficLightState::GREEN:
            std::cout << "Green light, go go go" << std::endl;
            delay(5);
            currentState = TrafficLightState::YELLOW;
            previousState = TrafficLightState::GREEN;
            break;
       }
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

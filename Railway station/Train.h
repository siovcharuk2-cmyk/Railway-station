#pragma once
#include <string>
#include <ctime>
#include <iostream>

class Train
{
private:
	int number;
	std::string arrivalTime;
	std::string departureStation;

public:
	Train(int number, std::string_view arrivalTime, std::string_view departureStation)
		: number{ number },
		arrivalTime{ arrivalTime },
		departureStation{ departureStation }
	{ }

	void showInfo() const
	{
		std::cout << "Number: " << number << std::endl;
		std::cout << "Arrival Time: " << arrivalTime << std::endl;
		std::cout << "Departure Station: " << departureStation << std::endl;
	}

	int getNumber() const { return number; }
	std::string getArrivalTime() const { return arrivalTime; }
	std::string getDepartureStation() const { return departureStation; }
};


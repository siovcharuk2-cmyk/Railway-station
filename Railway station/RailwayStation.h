#pragma once
#include <vector>
#include <string>
#include <iostream>	
#include "Train.h"

class RailwayStation
{
private:
	std::vector<Train> trains;

public:
	RailwayStation() = default;

	void addTrain()
	{
		int number;
		std::string arrivalTime;
		std::string departureStation;

		std::cout << "Enter train number: ";
		std::cin >> number;
		std::cin.ignore();
		std::cout << "Enter arrival time: ";
		getline(std::cin, arrivalTime);
		std::cout << "Enter departure station: ";
		getline(std::cin, departureStation);

		Train train(number, arrivalTime, departureStation);
		trains.push_back(train);
		std::cout << "Train added!\n";
	}

	void showTrainsInfo()
	{
		if (trains.empty())
		{
			std::cout << "Empty\n";
			return;
		}

		std::vector<Train>::iterator it = trains.begin();
		while (it != trains.end())
		{
			it->showInfo();
			std::cout << std::endl;
			++it;
		}
	}

	void showTrainByNumber() const
	{
		if (trains.empty())
		{
			std::cout << "Empty\n";
			return;
		}

		int number;
		std::cout << "Enter train number: ";
		std::cin >> number;
		std::cin.ignore();

		for (auto it = trains.begin(); it != trains.end(); ++it)
		{
			if (it->getNumber() == number)
			{
				it->showInfo();
				return;
			}
		}
	}
};


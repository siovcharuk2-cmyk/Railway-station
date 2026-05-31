#include <iostream>
#include "RailwayStation.h"

int main()
{
	RailwayStation station;

	int choice;
	while (true)
	{
		std::cout << "1. Add train\n";
		std::cout << "2. Show all\n";
		std::cout << "3. Show train by number\n";
		std::cout << "0. Exit\n";
		std::cout << "> ";
		std::cin >> choice;
		std::cin.ignore();

		switch (choice)
		{
		case 0:
			return 0;
		case 1:
			station.addTrain();
			break;
		case 2:
			station.showTrainsInfo();
			break;
		case 3:
			station.showTrainByNumber();
			break;
		default:
			std::cout << "Unknown option\n";
			break;
		}
	}
}
/********************************
Nikolas Praseutsinh
Computer Science Fall 2025
Due: Oct 28, 2025
Lab 4: Temperature Output
Inputs a series of hourly temperature from a file, and outputs a bar chart
*********************************/
#include <iostream>
#include <fstream>
#include <iomanip>

int main() {
	std::ifstream inputFile("Test.dat");
	// Test values in file : -30 -120 15 25 -135 -532 -10

	//Range of temperatures
	int TEMP_MIN = -30;
	int TEMP_MAX = 120;

	//Variable to hold temperature values from file
	int temperature;

	//------------------Header Format-----------------//

	//Prints out the title of the chart
	std::cout << "                        ( Temperature )";
	std::cout << std::endl << std::endl << "     ";
	//Creates scale for temperature bar chart
	for (int temp = TEMP_MIN; temp <= TEMP_MAX; temp += 3) {
		//A tick is printed out every 15
		if (temp % 15 == 0) {
			std::cout << "|";
		}
		else {
			//Dash is printed out for the rest
			std::cout << "-";
		}
	}
	//Next line
	std::cout << std::endl;
	//Creates temperature labels
	for (int temp = TEMP_MIN; temp <= TEMP_MAX; temp += 15) {
		std::cout << "   " << temp;
	}
	//Next line
	std::cout << std::endl;

	//------------------Data Output-----------------//
	//Reads temperatures from file until end of file
	while (inputFile >> temperature) {
		//Checks if temperature is in range
		if (!(temperature < TEMP_MIN || temperature > TEMP_MAX)) {
			//Prints temperature value with formatting
			std::cout << std::setw(5) << temperature << "|";
			//Prints stars for every 3 degrees
			for (int i = 0; i < ((temperature - TEMP_MIN) / 3); i++) {
				std::cout << "*";
			}
			//Next line
			std::cout << std::endl;
		}
		else
			//Prints the error in the appropriate format
			std::cout << std::setw(5) << temperature << "|" << "Out of Range" << std::endl;
	}
}
#include <iostream>

int main()
{
	int number;
	std::cout << "Enter number - " << std::endl;
	std::cin >> number;
	if(number > 0)
	{
		std::cout << "Положительное" << std::endl;

	}
	if (number < 0)
	{
		std::cout << "Отрицательное -" << std::endl;

	}
	if (number == 0)
	{
		std::cout << "Nul" << std::endl;
	}
}
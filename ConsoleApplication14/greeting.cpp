#include <iostream>

int main()
{
	int number;
	std::cout << "Enter number 0 - 23 " << std::endl;
	std::cin >> number;
	
	if (number<= 18)
	{
		std::cout << "Good day" << std::endl;

	}
	else
	{
		std::cout << "Good night" << std::endl;
	}
}
#include <iostream>
#include <string>

int main()
{
	int number;
	std::cout << "Enter PINCODE " << std::endl;
	std::cin >> number;
	const int PIN = 1234;
	if (number != PIN)
	{
		std::cout << "Error" << std::endl;
		return 0;
	}
	int age;
	std::cout << "Enter you age - " << std::endl;
	std::cin >> age;
	const int child = 100;
	const int scholl = 150;
	const int adult = 250;
	const int pens = 120;
	int prise_per_ticket = 0;
	std::string category_name;
	if (age < 12)
	{
		prise_per_ticket = child;
		category_name = "Детский";
	}
	else if(age >= 12 && age <= 17)
	{
		prise_per_ticket = scholl;
		category_name = "Школьный";

	}
	else if(age >= 18 && age <= 64)
	{
		prise_per_ticket = adult;
		category_name = "Взрослый";
	}
	else if(age >= 64)
	{
		prise_per_ticket = pens;
		category_name = "Пенсионный";
	}
	int ticket;
	std::cout << "Enter tickets " << std::endl;
	std::cin >> ticket;
	if (ticket < 1)
	{
		std::cout << "Error" << std::endl;
		return 0;
		
	}
	std::cout << "Категория: " << category_name << "(" << prise_per_ticket << "rub)" << std::endl;
	std::cout << "К оплате" << prise_per_ticket * ticket<< "rub" << std::endl;
	return 0;
	

}
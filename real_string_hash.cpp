#include <Windows.h>

#include <iostream>
#include <string>
#include <cmath>

bool IsPrime(int p)  {
	if (p < 2) return false;        
	if (p == 2) return true;        
	if (p % 2 == 0) return false;   
	
	for (int i = 3; i * i <= p; i += 2)  {
		if (p % i == 0) return false;
	}

	return true;
}

int RealStringHash(std::string user_str, int p, int n)  {
	if (user_str.length() <= 0) return 0;
	
	int sum = 0;
	for (int i = 0; i < user_str.length(); ++i)  {
		sum += pow(p, i) * static_cast<int>(user_str[i]);

	}

	return sum % n;
}

int main()  {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int p, n;
	std::cout << "Введите p: ";
	std::cin >> p;
	while (!IsPrime(p))  {
		std::cout << "Число p должно быть простым! ";
		std::cin >> p;
	}

	std::cout << "Введите n: ";
	std::cin >> n;
	
	std::string user_str;
	while (true) {
		std::cout << "Введите строку (или 'exit' для выхода): ";
		std::cin >> user_str;

		int hash = RealStringHash(user_str, p, n);
		std::cout << "Наивный хэш строки " << user_str << " = " << hash << std::endl;

		if (user_str == "exit") break;
	}


	return 0;
}
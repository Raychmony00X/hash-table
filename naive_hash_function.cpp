#include <Windows.h>

#include <iostream>
#include <string>

int SimpleStringHash(std::string user_str)  {
	int sum = 0;
	for (char c : user_str)  {
		sum += (int)c; 
	}
	
	return sum;
}

int main()  {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string user_str;
	while (true) {
		std::cout << "Введите строку (или 'exit' для выхода): ";
		std::cin >> user_str;

		int hash = SimpleStringHash(user_str);
		std::cout << "Наивный хэш строки " << user_str << " = " << hash << std::endl;

		if (user_str == "exit") break;
	}

	return 0;
}

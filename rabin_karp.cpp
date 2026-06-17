#include <Windows.h>

#include <iostream>
#include <string>

int FindSubstring(std::string str, std::string substr)  {
    int n = str.length();
    int k = substr.length();
    
    if (k == 0) return -1;
    if (n < k) return -1;

    int substr_hash = 0;
    for (char c : substr) {
        substr_hash += (int)c;
    }

    int str_hash = 0;
    for (int i = 0; i < k; i++) {
        str_hash += (int)str[i];
    }

    if (str_hash == substr_hash) {
        bool match = true;
        for (int j = 0; j < k; j++) {
            if (str[j] != substr[j]) {
                match = false;
                break;
            }
        }
        if (match) return 0;
    }

    for (int i = 1; i <= n - k; i++) {
        str_hash = str_hash - (int)str[i - 1] + (int)str[i + k - 1];

        if (str_hash != substr_hash) {
            continue;
        }

        bool match = true;
        for (int j = 0; j < k; j++) {
            if (str[i + j] != substr[j]) {
                match = false;
                break;
            }
        }

        if (match)  {
            return i;  
        }

    }

    return -1;  
}

int main()  { 
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string str, substr;
    std::cout << "Введите строку, в которой будет осуществляться поиск: ";
    std::cin >> str;
	while (true)  {
		std::cout << "Введите подстроку, которую нужно найти: ";
		std::cin >> substr;

		int index = FindSubstring(str, substr);
		if (index != -1)  {
			std::cout << "Подстрока " << substr << " найдена по индексу " << index << std::endl;
		} else {
			std::cout << "Подстрока " << substr << " не найдена" << std::endl;
		}

		if (substr == "exit") break;
	}

	return 0;
}
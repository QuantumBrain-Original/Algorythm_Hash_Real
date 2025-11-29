#include <iostream>
#include <string>
#include <Windows.h>

uint64_t real_string_hash(std::string& str, uint32_t n, uint32_t p)
{
	uint64_t hash = 0;

	for (uint64_t i = 0; i < str.length(); i++)
		hash += str[i] * (std::pow(p, i));

	return hash % n;
}

bool isPrime(uint32_t n) // проверяем число, является ли оно простым нечетным
{
	for (int i = 3; i * i <= n; i += 2) // проверяем делители среди нечетных чисел от 1 до sqrt(n)
		if (n % i == 0) return false;

	return true;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "Russian");

	uint32_t n = 0, p = 0;
	std::string answer;

	while (true)
	{
		std::cout << "Введите p: ";
		std::cin >> p;

		if (p <= 1 || p % 2 == 0 || !isPrime(p))
			std::cout << "Число должно быть простым нечетным и должно делиться только на 1 и самого себя!" << std::endl;
		else
			break;
	};

	std::cout << "Введите n: ";
	std::cin >> n;

	do
	{
		std::cout << "Введите строку: ";
		std::cin >> answer;

		std::cout << "Хэш строки " << (answer + " = ") << real_string_hash(answer, n, p) << std::endl;
	} while (answer != "exit");
}

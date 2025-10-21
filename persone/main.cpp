#include <iostream>
#include <Windows.h>

void Info(int arr[2][5])
{
	const char* name[]{ "Сергей", "Ярик", "Саня", "Андрей", "Марат" };
	const char* famili[]{ "Гуськов", "Крокодилов", "Бомбандиров", "Тусилин", "Техник" };
	const char* email[]{ "beluga@google.go", "karaku@mail.ru", "parapapam@gmail.com", "qwertty@yandex.ya", "tecnik@tecno.pova" };
	int phone[5];
	int ID[5];
	int num;

	for (int i = 0; i < 5; i++)
	{
		phone[i] = rand() % 99999999999 + 10000000000;
		ID[i] = rand() % 100 + 1;
	}
	
	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5;)
		{
			std::cout << "ID -> " << ID[arr[i][j]] << "\n";
			j++;
			std::cout << name[arr[i][j]] << "\n";
			j++;
			std::cout << famili[arr[i][j]] << "\n";
			j++;
			std::cout << email[arr[i][j]] << "\n";
			j++;
			std::cout << "+" << phone[arr[i][j]] << "\n";
			j++;
		}
	}

	while (true)
	{
		std::cout << "Введите ID -> ";
		std::cin >> num;

		if (num == ID[arr[0][0]])
		{
			for (int i = 0; i < 5; i++)
			{
				std::cout << "ID -> " << ID[arr[0][i]] << "\n";
				i++;
				std::cout << name[arr[0][i]] << "\n";
				i++;
				std::cout << famili[arr[0][i]] << "\n";
				i++;
				std::cout << email[arr[0][i]] << "\n";
				i++;
				std::cout << "+" << phone[arr[0][i]] << "\n";
				i++;
			}
		}
		else if (num == ID[arr[1][0]])
		{
			for (int i = 0; i < 5; i++)
			{
				std::cout << "ID -> " << ID[arr[1][i]] << "\n";
				i++;
				std::cout << name[arr[1][i]] << "\n";
				i++;
				std::cout << famili[arr[1][i]] << "\n";
				i++;
				std::cout << email[arr[1][i]] << "\n";
				i++;
				std::cout << "+" << phone[arr[1][i]] << "\n";
				i++;
			}
		}
		else if (num == ID[arr[2][0]])
		{
			for (int i = 0; i < 5; i++)
			{
				std::cout << "ID -> " << ID[arr[2][i]] << "\n";
				i++;
				std::cout << name[arr[2][i]] << "\n";
				i++;
				std::cout << famili[arr[2][i]] << "\n";
				i++;
				std::cout << email[arr[2][i]] << "\n";
				i++;
				std::cout << "+" << phone[arr[2][i]] << "\n";
				i++;
			}
		}
		else if (num == ID[arr[3][0]])
		{
			for (int i = 0; i < 5; i++)
			{
				std::cout << "ID -> " << ID[arr[3][i]] << "\n";
				i++;
				std::cout << name[arr[3][i]] << "\n";
				i++;
				std::cout << famili[arr[3][i]] << "\n";
				i++;
				std::cout << email[arr[3][i]] << "\n";
				i++;
				std::cout << "+" << phone[arr[3][i]] << "\n";
				i++;
			}
		}
		else if (num == ID[arr[4][0]])
		{
			for (int i = 0; i < 5; i++)
			{
				std::cout << "ID -> " << ID[arr[4][i]] << "\n";
				i++;
				std::cout << name[arr[4][i]] << "\n";
				i++;
				std::cout << famili[arr[4][i]] << "\n";
				i++;
				std::cout << email[arr[4][i]] << "\n";
				i++;
				std::cout << "+" << phone[arr[4][i]] << "\n";
				i++;
			}
		}
		else
		{
			break;
		}
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));

	const int size = 5, p = 5;

	int mass[p][size];
	int num;

	for (int i = 0; i < p; i++)
	{
		for (int j = 0; j < size; j++)
		{
			mass[i][j] = rand() % 5;
		}
	}

	Info(mass);

	std::cout << std::endl;

	return 0;
}

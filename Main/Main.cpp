#include <iostream>
using namespace std;


/*



Калькулятор:


int main()
{
	setlocale(LC_ALL, "ru");

	double rub = 0;
	double doll = 81.65;
	double euro = 94.75;
	double uan = 11.45;
	double farit = 37;
	double yen = 21.42;
	int val = 0;
	int usluga = 0;

	std::cout << "\n\nВведите количество рублей\n";

	while (true)
	{
		while (true)
		{
			std::cin >> rub;
			if (rub >= 0)
			{
				break;
			}
			else
			{
				std::cout << "Введите корректное число\n";
				continue;
			}
		}

		std::cout << "Выберите валюту: 1 - Доллар, 2 - Евро, 3 - Юань, 4 - Фарит, 5 - Йены\n";
		std::cin >> val;

		if (val == 1)
		{
			std::cout << "Принято: " << (rub * doll) << "\nС учётом комиссии: " << (rub * doll) * 0.95;
			std::cout << "Желаете повторить услугу? 1 - да, 2 - нет\n";
			std::cin >> usluga;
			if (usluga == 1)
			{
				std::cout << "Давайте ещё раз)\n";
				continue;
			}
			else if (usluga == 2)
			{
				std::cout << "\n\nДо скорых встреч!\n";
				break;
			}
		}
		else if (val == 2)
		{
			std::cout << "Принято: " << (rub * euro) << "\nС учётом комиссии: " << (rub * doll) * 0.95;
			std::cout << "Желаете повторить услугу? 1 - да, 2 - нет\n";
			std::cin >> usluga;
			if (usluga == 1)
			{
				std::cout << "Евро мы любим!\n";
				continue;
			}
			else if (usluga == 2)
			{
				std::cout << "\n\nДо скорых встреч!\n";
				break;
			}
		}
		else if (val == 3)
		{
			std::cout << "Принято: " << (rub * uan) << "\nС учётом комиссии: " << (rub * doll) * 0.95;
			std::cout << "Желаете повторить услугу? 1 - да, 2 - нет\n";
			std::cin >> usluga;
			if (usluga == 1)
			{
				std::cout << "Китаец снова вносит деньги\n";
				continue;
			}
			else if (usluga == 2)
			{
				std::cout << "\n\nДо скорых встреч!\n";
				break;
			}
		}
		else if (val == 4)
		{
			std::cout << "Принято: " << (rub * farit) << "\nС учётом комиссии: " << (rub * doll) * 0.95;
			std::cout << "Желаете повторить услугу? 1 - да, 2 - нет\n";
			std::cin >> usluga;
			if (usluga == 1)
			{
				std::cout << "Фарит доволен\n";
				continue;
			}
			else if (usluga == 2)
			{
				std::cout << "\n\nДо скорых встреч!\n";
				break;
			}
		}
		else if (val == 5)
		{
			std::cout << "Принято: " << (rub * yen) << "\nС учётом комиссии: " << (rub * doll) * 0.95;
			std::cout << "Желаете повторить услугу? 1 - да, 2 - нет\n";
			std::cin >> usluga;
			if (usluga == 1)
			{
				std::cout << "Опа опа\n";
				continue;
			}
			else if (usluga == 2)
			{
				std::cout << "\n\nДо скорых встреч!\n";
				break;
			}
		}
		else
		{
			std::cout << "\nВведите верное число, простофиля!\n";
			continue;
		}




	}









	std::cout << "\n\n\n";




	return 0;
}




Пирамида из звёздочек:


	char a = '*';
	int len = 1;

	for (int d = 0; d < 8; d++)
	{

		for (int i = 0; i < len; i++)
		{
			std::cout << a;

		}
		len += 2;
		std::cout << "\n";

	}

	






	Массив-цикл:


	const int size = 10;
	int kirill[size];
	 =
	int a[size] = 0; Все нулями
	int a{};

	for (int i = 0; i < size; i++)
	{
		kirill[i] = i + 1;
		std::cout << kirill[i] << " ";
	}

	std::cout << "\n\n";

	for (int i = size - 1; i >= 0; i--)
	{
		std::cout << kirill[i] << " ";
	}







	Пользователь заполняет ячейки:

	const int size = 6;
	int kirill[size]{};
	int ch = 0;
	for (int i = 0; i < size; i++)
	{
		cin >> kirill[i];
		ch = ch + kirill[i];
	}
	for (int i = 0; i < size; i++)
	{
		cout << kirill[i] << " ";
	}
	cout << ch;
*/

/*

Это наша главная ерунда.

	А тут будут подсказки


	Переменные 
		
	bool		true/false	0 - false	0! - true
	char		'u' - Хранит только ОДИН символ '\n' - один символ, только '' кавычки - это все может использовать таблицы
	short		123 - котроткие числа
	int			1234567 - любые числа и надписи
	double		123456.6546234 - целые и дробные числа
	float		123.4567f
	long		12345567
	long double 12123213424.341413423431413
	long long	числа еще большеееее

	unsigned	отменяет минус, ставится перед типом переменных


	Операторы

	- Математические
		+ - * / = % ++ --	
		std::pow(a,b) - возвести числа a в степень b

	- Сравнительные
		< > <= >= == != <=>

	- Логические
		&&  ||   !
		И   ИЛИ  НЕ

	cin - запрашивает от пользователя

	if
	else is
	else

	циклы:

	while
	do while
	for


	break - выйти из цикла
	continue - вернуться в начало цикла

	system("cls") - очистить всю консоль
	system("pause") - паузит, пока пользователь не начнет клавишу

	#include <iostream>
	#include <Windows.h>
	Sleep(3000) - задержка на определенное время, в (милисекундах)



	Контейнеры
	Массивы

		тип_данных имя_массива[кол-во ячеек];
*/

int main()
{
	setlocale(LC_ALL, "ru");
	srand(time(NULL));


	int a;
	a = rand() % 1000;
 
	const int size = 6;
	int kirill[size]{};
	int ch = 0;
	for (int i = 0; i < size; i++)
	{
		kirill[i] = rand() % 100 + 1;
		ch = ch + kirill[i];
	}
	for (int i = 0; i < size; i++)
	{
		cout << kirill[i] << " ";
	}
	cout << ch;



	std::cout << "\n\n\n\n\n\n";
	system("pause");
	return 0;
}
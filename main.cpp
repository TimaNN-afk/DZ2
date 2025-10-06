#include <iostream>
#include <Windows.h>

void InputTask();												// строка - 25 ( Выбор задания )
void IfTask(int task);											// строка - 57 ( Функция которая выполняет в какую функцию зайти для нужного задания )
void Task1();													// строка - 66
void Task2();													// строка - 100
void Task3();													// строка - 174
void RandomArr(int arr[], int size, int minNum, int maxNum);	// строка - 306 ( Заполняет массив случайными числами с выбранным диапазоном )
void RandomArr(int arr[], int size);							// строка - 314 ( Заполняет массив случайными числами )
void PrintArr(int arr[], int size);								// строка - 321 ( Выводит все числа в массиве )
void Exit();													// строка - 331 ( Функция которая спрашивает, еще раз решать задания или закончить решать )

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));

	InputTask();

	return 0;
}

void InputTask()
{
	int task{};

	while (true)
	{
		std::cout << "Выберите пожалуйства задачу 1, 2, 3 введя соответсвующее значение: ";
		std::cin >> task;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (task != 1 && task != 2 && task != 3)
		{
			std::cout << "Простите, но вы ввели неверное значение, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			IfTask(task);
			break;
		}
	}
}

void IfTask(int task)
{
	switch (task)
	{
	case 1: Task1(); break;
	case 2: Task2(); break;
	case 3: Task3(); break;
	}
}
void Task1()
{
	const int size  = 10;
	int* arrMinMax = new int[size] {};
	int* min = new int{};
	int* max = new int{};

	std::cout << "\t\t\tВывод максимального и минимального значения из массива с рандомными числами" << std::endl;
	RandomArr(arrMinMax, size);
	PrintArr(arrMinMax, size);

	*min = arrMinMax[0];
	*max = arrMinMax[0];

	for (int i = 0; i < size; i++)
	{
		if (*min >= arrMinMax[i])
		{
			*min = arrMinMax[i];
		}
		else if (*max <= arrMinMax[i])
		{
			*max = arrMinMax[i];
		}
	}
	std::cout << "Минимальное значение данного массива: " << *min << std::endl;
	std::cout << "Максимальное значение данного массива: " << *max << std::endl;

	delete min;
	delete max;
	delete[] arrMinMax;

	Exit();
}
void Task2()
{
	const short size = 10;
	int* arr = new int[size] {};
	int* minNum = new int{};
	int* maxNum = new int{};
	int* sumNums = new int{};

	std::cout << "\t\t\tВычисление суммы элементов которые меньше чем введенный диапазон польдзователя" << std::endl;
	while (true)
	{
		std::cout << "Введите нижную границу диапазона рандома чисел: ";
		std::cin >> *minNum;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введите верхнюю границу диапазона рандома чисел: ";
		std::cin >> *maxNum;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (*maxNum < *minNum)
		{
			std::cout << "Простите, но верхняя граница не может быть меньше чем нижняя граница, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	RandomArr(arr, size, *minNum, *maxNum);
	PrintArr(arr, size);

	delete minNum;

	std::cout << "Элементы: ";
	for (int i = 0; i < size; i++)
	{
		if (*sumNums + arr[i] < *maxNum)
		{
			*sumNums += arr[i];
			std::cout << arr[i] << " ";
		}
	}
	std::cout << "составляют сумму: " << *sumNums << ". Она меньше чем " << *maxNum;
	
	delete[] arr;
	delete maxNum;

	Exit;
}
void Task3() // Я не уверен, может ли быть прибыль отрицательной, поэтому сделал что не может быть
{
	long long* profit = new long long[12] {};
	int* rangeMin = new int{};
	int* rangeMax = new int{};
	int* min = new int{};
	int* max = new int{};
	int* monthMinNumber = new int{};
	int* monthMaxNumber = new int{};

	std::cout << "\t\t\t\tВычисления в выбранном диапазоне месяцев наибольшей прибыли" << std::endl; 
	system("pause");
	system("cls");

	for (int i = 0; i < 12; i++)
	{
		while (true)
		{
			std::cout << "Введите прибыль за " << i + 1 << " месяц: ";
			std::cin >> profit[i];
			if (std::cin.fail())
			{
				std::cin.clear();
				std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
				std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
				system("pause");
				system("cls");
			}
			else if (profit[i] < 0)
			{
				std::cout << "Простите, но прибыль не может быть отрицательной, введите еще раз" << std::endl;
				system("pause");
				system("cls");
			}
			else
			{
				system("pause");
				system("cls");
				break;
			}
		}
	}
	while (true)
	{
		std::cout << "Введите начальный месяц диапазона: ";
		std::cin >> *rangeMin;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (*rangeMin < 1 || *rangeMin > 12)
		{
			std::cout << "Простите, но такого месяца не может быть, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}
	while (true)
	{
		std::cout << "Введите начальный месяц диапазона: ";
		std::cin >> *rangeMax;
		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Простите, но вы ввели строку, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (*rangeMax < 1 || *rangeMax > 12)
		{
			std::cout << "Простите, но такого месяца не может быть, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else if (*rangeMax < *rangeMin)
		{
			std::cout << "Простите, но такой диапазон не может быть, введите еще раз" << std::endl;
			system("pause");
			system("cls");
		}
		else
		{
			system("pause");
			system("cls");
			break;
		}
	}

	*min = profit[*rangeMin - 1];
	*max = profit[*rangeMin - 1];
	*monthMinNumber = *rangeMin;
	*monthMaxNumber = *rangeMin;

	for (int i = *rangeMin - 1; i < *rangeMax; i++)
	{
		if (*min >= profit[i])
		{
			*min = profit[i];
			*monthMinNumber = i + 1;
		}
		else if (*max <= profit[i])
		{
			*max = profit[i];
			*monthMaxNumber = i + 1;
		}
	}

	std::cout << "Минимальная прибыль вышла в " << *monthMinNumber << " месяце и она составила: " << *min << std::endl;
	std::cout << "Максимальная прибыль вышла в " << *monthMaxNumber << " месяце и она составила: " << *max << std::endl;

	delete[] profit;
	delete rangeMin;
	delete rangeMax;
	delete min;
	delete max;
	delete monthMinNumber;
	delete monthMaxNumber;

	Exit();
}

void RandomArr(int arr[], int size, int minNum, int maxNum)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % (maxNum - minNum + 1) + minNum;
	}
	
}
void RandomArr(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 100 + 1;
	}
}
void PrintArr(int arr[], int size)
{
	std::cout << "Вот ваш массив:" << std::endl;
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}

void Exit()
{
	int* exit = new int{};
	system("pause");
	system("cls");
	std::cout << "Введите 0 если хотите выбрать снова задачу, другое - выйти: ";
	std::cin >> *exit;
	if (*exit != 0 || std::cin.fail())
	{
		std::cout << "Прощайте!" << std::endl << std::endl;
	}
	else
	{
		delete exit;

		system("pause");
		system("cls");
		InputTask();
	}
}
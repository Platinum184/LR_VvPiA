#include <iostream> // Библиотека для ввода и вывода.

using namespace std; // Подключаем стандартное пространство имён.

// Функция вычисляет  сумму элементов массива через указатель.
int sumArray(int* arr, int size)
{
	// Проверяем правильность указателя и размер массива.
	if (arr == nullptr || size <= 0)
	{
		return 0;
	}

	int sum = 0; // Переменная для хранения суммы.
	int* ptr = arr; // Создаём указатель на первый элемент.

	// Перебираем элементы массива с помощью указателя.
	for (int i = 0; i < size;i++)
	{
		sum += *ptr; // Добавляем значение текущего элемента к сумме.
		ptr++; // Перемещаем указатель на следующий элемент массива.
	}

	return sum; // Возвращаем полученную сумму.
}

int main() // Главная функция.
{
	int size; // Переменная дляя хранения суммы.

	// Вводим размер массива.
	cout << "Enter array size: ";
	cin >> size;

	// Проверяем размер массива.
	if (size <= 0)
	{
		cout << "Incorrect array size!" << endl;
		return 1;
	}

	// Создаём массив заданного размера.
	int* arr = new int[size];

	// Вводим элементы массива.
	cout << "Enter array elements: " << endl;

	for (int i = 0; i < size; i++)
	{
		cin >> *(arr + i);
	}

	// Выводим элементы массива через указатель.
	cout << "Array elements: ";

	// Создаём указатель на первый элемент массива.
	int* ptr = arr;

	for (int i = 0; i < size; i++)
	{
		cout << *ptr << " "; 
		ptr++; 
	}

	cout << endl;

	// Передаёи массив в функцию для вычисления суммы.
	int result = sumArray(arr, size);

	// Выводим результат.
	cout << "The sum of the elements of the array: " << result << endl;

	// Освобождаем выделенную память.
	delete[] arr;

	return 0;
}
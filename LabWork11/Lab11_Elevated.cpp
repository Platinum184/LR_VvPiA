#include <iostream> // Библиотека для ввода и вывода.

using namespace std; // Подключаем стандартное пространство имён.

// Функция заполнения массива через указатель.
void fillArray(int* arr, int size)
{
    // Проверяем, что указатель корректный.
    if (arr == nullptr || size <= 0)
        return;

    // Создаём указатель на первый элемент массива.
    int* ptr = arr;

    // Вводим элементы, перемещая указатель.
    for (int i = 0; i < size; i++)
    {
        cout << "Enter the element " << i + 1 << ": ";
        cin >> *ptr;

        // Переходим к следующему элементу.
        ptr++;
    }
}

// Функция вывода массива через указатель.
void printArray(int* arr, int size)
{
    if (arr == nullptr || size <= 0)
        return;

    int* ptr = arr;

    cout << "Array: ";

    for (int i = 0; i < size; i++)
    {
        // Выводим значение по адресу указателя.
        cout << *ptr << " ";

        // Переходим к следующему элементу.
        ptr++;
    }

    cout << endl;
}

// Функция вычисления суммы элементов.
int sumArray(int* arr, int size)
{
    if (arr == nullptr || size <= 0)
        return 0;

    int sum = 0;
    int* ptr = arr;

    for (int i = 0; i < size; i++)
    {
        // Добавляем текущий элемент к сумме.
        sum += *ptr;
        ptr++;
    }

    return sum;
}

// Функция поиска минимального элемента.
int* findMin(int* arr, int size)
{
    if (arr == nullptr || size <= 0)
        return nullptr;

    // Сохраняем адрес первого элемента как адрес минимума.
    int* minPtr = arr;
    int* ptr = arr + 1;

    // Сравниваем остальные элементы с текущим минимумом.
    for (int i = 1; i < size; i++)
    {
        if (*ptr < *minPtr)
        {
            minPtr = ptr;
        }

        ptr++;
    }

    // Возвращаем адрес минимального элемента.
    return minPtr;
}

// Функция поиска максимального элемента.
int* findMax(int* arr, int size)
{
    if (arr == nullptr || size <= 0)
        return nullptr;

    int* maxPtr = arr;
    int* ptr = arr + 1;

    for (int i = 1; i < size; i++)
    {
        if (*ptr > *maxPtr)
        {
            maxPtr = ptr;
        }

        ptr++;
    }

    return maxPtr;
}

// Демонстрация указателя на функцию.
int calculateSum(int* arr, int size)
{
    return sumArray(arr, size);
}

int main()
{
    // Создаём массив из пяти целочисленных элементов.
    const int SIZE = 5;
    int arr[SIZE];

    cout << "=== FILLING THE ARRAY ===" << endl;

    // Заполняем массив через указатель.
    fillArray(arr, SIZE);

    cout << endl;

    // Выводим элементы массива.
    cout << "=== ARRAY ===" << endl;
    printArray(arr, SIZE);

    // Вычисляем сумму элементов.
    int sum = sumArray(arr, SIZE);

    cout << "The sum of the elements: " << sum << endl;

    // Находим адрес минимального элемента.
    int* minPtr = findMin(arr, SIZE);

    // Проверяем результат поиска.
    if (minPtr != nullptr)
    {
        cout << "Minimum element: " << *minPtr << endl;
        cout << "Minimum address: " << minPtr << endl;
    }

    // Находим адрес максимального элемента.
    int* maxPtr = findMax(arr, SIZE);

    if (maxPtr != nullptr)
    {
        cout << "Maximum element: " << *maxPtr << endl;
        cout << "Maximum address: " << maxPtr << endl;
    }

    // Получаем адрес конца массива.
    int* beginPtr = arr;
    int* endPtr = arr + SIZE;

    // Вычисляем количество элементов разностью указателей.
    cout << "The number of elements: " << endPtr - beginPtr << endl;

    // Демонстрация связи arr[i] и *(arr + i).
    cout << "\n=== COMPARISON OF ACCESS METHODS ===" << endl;

    cout << "The first element through arr[0]: " << arr[0] << endl;

    cout << "The first element through *(arr + 0): " << *(arr + 0) << endl;

    // Указатель на указатель.
    int* ptr = arr;
    int** ptrToPtr = &ptr;

    cout << "\n=== INDICATOR ON THE INDICATOR ===" << endl;
    cout << "The value via a double pointer: " << **ptrToPtr << endl;

    // Указатель на функцию.
    int (*functionPtr)(int*, int) = calculateSum;

    cout << "\n=== FUNCTION POINTER ===" << endl;
    cout << "Sum via a function pointer: " << functionPtr(arr, SIZE) << endl;

    // Указатель на константу.
    const int* ptrToConst = arr;

    cout << "\n=== INDICATORS WITH CONST ===" << endl;
    cout << "Pointer to a constant: " << *ptrToConst << endl;

    // Константный указатель.
    int* const constPtr = arr;

    cout << "Constant pointer: " << *constPtr << endl;

    // Константный указатель на константу.
    const int* const constPtrToConst = arr;

    cout << "Constant pointer to a constant: " << *constPtrToConst << endl;

    // Безопасное завершение работы с указателями.
    ptr = nullptr;
    minPtr = nullptr;
    maxPtr = nullptr;

    cout << "\nThe pointers are reset after the operation is completed." << endl;

    return 0; // Успешное завершение программы.
}


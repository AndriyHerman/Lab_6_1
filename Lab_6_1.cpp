#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

// Прототипи функцій
void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
int Count(int* a, const int size);
int Sum(int* a, const int size);
void Zero(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL)); // ініціалізація генератора випадкових чисел

    const int n = 26;
    int a[n];
    int Low = -40;
    int High = 20;

    Create(a, n, Low, High);
    cout << "Initial array:" << endl;
    Print(a, n);

    int count = Count(a, n);
    int sum = Sum(a, n);

    cout << "Count = " << count << endl;
    cout << "Sum   = " << sum << endl;

    Zero(a, n);
    cout << "Modified array:" << endl;
    Print(a, n);

    return 0;
}

// Формування масиву випадковими числами в діапазоні [Low; High]
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// Форматне виведення елементів масиву в рядок
void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// Обчислення кількості елементів, що задовольняють критерію
int Count(int* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (!(a[i] > 0 || i % 2 != 0))
            count++;
    return count;
}

// Обчислення суми елементів, що задовольняють критерію
int Sum(int* a, const int size)
{
    int s = 0;
    for (int i = 0; i < size; i++)
        if (!(a[i] > 0 || i % 2 != 0))
            s += a[i];
    return s;
}

// Заміна нулями елементів, що задовольняють критерію
void Zero(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (!(a[i] > 0 || i % 2 != 0))
            a[i] = 0;
}
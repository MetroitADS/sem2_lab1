#include <iostream>
#include <cstdlib> // Для функции rand()
using namespace std;
const int MAX_VALUE = 20; // Максимальное значение случайных чиселusing namespace std;
// Генерация массива случайных чисел от 0 до MAX_VALUE
void generateArray(int Z[], int N) {
    for (int i = 0; i < N; ++i) {
        Z[i] = rand() % (MAX_VALUE + 1);
    }
}

// Вывод массива на экран
void printArray(const int Z[],const int &N) {
    cout << "Массив Z(" << N << "): ";
    for (int i = 0; i < N; ++i) {
        cout << Z[i] << " ";
    }
    cout << "\n";
}

// Поиск элементов, равных x, и вывод их позиций в массиве
void searchAndPrint(const int Z[], int N, int x) {
    bool found = false;
    int num = 0;
    cout << "Элементы, равные " << x << ", находятся на позициях: ";
    for (int i = 0; i < N; ++i) {
        if (Z[i] == x) {
            num++;
            cout << i << " ";
            found = true;
        }
    }
    cout << "\n";
    if (found) {
        cout << "И их всего:"<< num;
    }
    else
        cout << "Нет элементов, равных " << x;

    cout << "\n";
}

int main() {
    setlocale(LC_ALL, "Russian");
    // Ввод числа N
    int N;
    cout << "Введите число N (N >= 3): ";
    cin >> N;

    if (N < 3) {
        cout << "Число N должно быть не меньше 3.\n";
        return 1; // Возвращаем 1, чтобы показать ошибку
    }

    // Выделение динамической памяти для массива
    int* Z = new int[N];

    // Генерация и вывод массива
    generateArray(Z, N);
    printArray(Z, N);

    // Ввод числа x
    int x;
    cout << "Введите число x для поиска: ";
    cin >> x;

    // Поиск и вывод элементов, равных x
    searchAndPrint(Z, N, x);

    // Освобождение выделенной памяти
    delete[] Z;

    return 0;
}

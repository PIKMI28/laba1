// LABA1,2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <iomanip>
using namespace std;

const int DIM1 = 5;
const int DIM2 = 5;

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

void initTwoArray(long long** numbers) {
    for (int i = 0; i < DIM1; i++) {
        for (int j = 0; j < DIM2; j++) {
            numbers[i][j] = factorial(i + j);
        }
    }
}

void printTwoArray(long long** numbers) {
    cout << "[ ";
    for (int i = 0; i < DIM1; i++) {
        if (i > 0) cout << "  ";
        for (int j = 0; j < DIM2; j++) {
            cout << setw(6) << numbers[i][j];
        }
        if (i < DIM1 - 1) cout << endl;
    }
    cout << " ]" << endl;
}

void printOneArray(long long* numbers, int size) {
    cout << "[ ";
    for (int i = 0; i < size; i++) {
        cout << numbers[i];
        if (i < size - 1) cout << " ";
    }
    cout << " ]" << endl;
}

int convert2Dto1D(long long** twoD, long long* oneD) {
    int index = 0;
    for (int i = 0; i < DIM1; i++) {
        if (i != 0) { // Исключаем только первую строку (индекс 0)
            for (int j = 0; j < DIM2; j++) {
                oneD[index] = twoD[i][j];
                index++;
            }
        }
    }
    return index;
}

int main()
{
    long long** twoDarray;
    twoDarray = new long long* [DIM1];
    for (int i = 0; i < DIM1; i++) {
        twoDarray[i] = new long long[DIM2];
    }

    initTwoArray(twoDarray);
    printTwoArray(twoDarray);

    long long* oneDarray = new long long[DIM1 * DIM2];
    int newSize = convert2Dto1D(twoDarray, oneDarray);

    cout << "=>" << endl;
    printOneArray(oneDarray, newSize);

    for (int i = 0; i < DIM1; i++) {
        delete[] twoDarray[i];
    }
    delete[] twoDarray;
    delete[] oneDarray;

    return 0;
}
// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

// LABA1,1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#define _CRT_SECURE_NO_WARNINGS//  для scanf
#include <iostream> //подключение библиотеки iostream
#include <cstdio>   //для printf и scanf
#include <cmath>    //для fabs (модуль числа)

const int n = 20; //конста, целое число, значение 20

//объявление структуры данных
struct Result {
    double maxModule; //переменная maxModule вещественного типа
    double normalized[n]; //статитическое объявление массива вещественных значений размерностью n
    double processed[n]; //выходной массив
};

double randDouble(double start, double end) {
    return start + (end - start) * (rand() / (double)RAND_MAX);
}

Result processArray(double(&arr)[n], double x) { 

    Result r = { 0, {0}, {0} }; //инциализация структуры Result и её значений

    // Заполняем массив случайными числами от -20.0 до 70.0
    for (int i = 0; i < n; i++)
    {
        arr[i] = randDouble(-20.0, 70.0); //генерируем случайное число от -20.0 до 70.0
    }

    // Находим максимальное по модулю значение
    r.maxModule = 0;
    for (int i = 0; i < n; i++)
    {
        if (fabs(arr[i]) > r.maxModule) {
            r.maxModule = fabs(arr[i]);
        }
    }

    // Нормируем массив (делим каждый элемент на максимальное по модулю)
    for (int i = 0; i < n; i++)
    {
        r.normalized[i] = arr[i] / r.maxModule;
    }

    // Находим позицию максимального элемента
    int maxPos = 0;
    double maxVal = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxPos = i;
        }
    }

    // Формируем выходной массив
    for (int i = 0; i < n; i++)
    {
        if (i <= maxPos) {
            r.processed[i] = r.normalized[i]; //до позиции максимального включительно
        }
        else {
            r.processed[i] = x; //после максимального - значение x
        }
    }

    return r;
}

int main()
{
    srand(time(0)); //задает класс рандомайзера на основе системного времени
    setlocale(LC_ALL, "Russian"); 

    double numbers[n]{ 0 }; 
    double x; 

    printf("Введите x: "); //вывод сообщения на экран консоли
    scanf("%lf", &x); //ввод значения x

    Result r = processArray(numbers, x); 

    
    printf("Вход: [ ");
    for (int i = 0; i < n; i++) {
        printf("%.0f ", numbers[i]);
    }
    printf("] x = %.1f\n", x);

    printf("max Item = %.0f\n", r.maxModule);

    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%.6g ", r.normalized[i]);
    }
    printf("]\n");

    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%.6g ", r.processed[i]); 
    }
    printf("]\n");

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

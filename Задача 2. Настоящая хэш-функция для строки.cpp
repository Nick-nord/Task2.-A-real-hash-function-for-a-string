// Задача 2. Настоящая хэш-функция для строки.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<string>

long long real_string_hash(std::string Line, int p, int n);

int main()
{
    int p, n;
    std::cout << "Enter p :";
    std::cin >> p;
    std::cout << "Enter n :";
    std::cin >> n;

    std::string Line;
    do
    {
        std::cout << "Enter the line:";
        std::cin >> Line;

        std::cout << "Naive hash of a string " << Line << " = " << real_string_hash(Line, p, n) << std::endl;
    } while (Line != "exit");

    return EXIT_SUCCESS;
}

long long real_string_hash(std::string Line, int p, int n)
{
    long long LineCode = 0;
    long long pow_p = 1;
    for (char c : Line) {

     //   LineCode += static_cast<int>(c)*n;
        LineCode = (LineCode + ((static_cast<long long>(c) - '0') * pow_p)) % n;

        // Обновляем степень p
        pow_p = (pow_p * static_cast<long long>(p)) % n;
    }
    return LineCode;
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

#include <iostream>
using namespace std;

int main()
{

    setlocale(LC_ALL, "Rus");
    int chislo = 2;
    int chislo2 = 0;
    cout << "[ + ] Введите число: ";
    cin >> chislo;

    while (chislo > 1)
    {
        while (chislo != 0)
        {
            chislo = (chislo / 10);
            chislo2++;

        }
    }
    cout << "[ + ] Количество цифр: " << chislo2;
    

    int _;
    cin >> _;
    return 0;
}
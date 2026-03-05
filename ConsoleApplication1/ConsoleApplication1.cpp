#include <iostream>
#include <locale>

using namespace std;


//11 вариант

class Matrix {
public:
    int a[2][2];

    void input() {
        cout << "Введите элементы матрицы 2x2:\n";
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                cin >> a[i][j];
    }

    void add(Matrix m) {
        cout << "\nРезультат сложения матриц:\n";
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                cout << a[i][j] + m.a[i][j] << " ";
            }
            cout << endl;
        }
    }
};


struct Address {
    char street[50];
    char city[50];
    char zipCode[10];
};





int main()
{
    setlocale(LC_ALL, "Russian");

    // -----1------


    //int a[5] = { 1, -3, 4, -2, 5 };
    //int count = 0;

    //for (int i = 0; i < 5; i++) {
    //    if (a[i] > 0) {
    //        count++;
    //    }
    //}

    //cout << "Количество положительных элементов в массиве: " << count << endl;


    // -----2------


    /*int dada[2][2][2] = {
        {{1,2},{3,4}},
        {{5,6},{7,8}}
    };

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {

            int sum = 0;

            for (int k = 0; k < 2; k++) {
                sum += dada[i][j][k];
            }

            cout << "Сумма элементов массива [" << i << "][" << j << "] = " << sum << endl;
        }
    } */


    // -----3------
    

    /*Address da;

    cout << "Введите улицу: ";
    cin >> da.street;

    cout << "Введите город: ";
    cin >> da.city;

    cout << "Введите почтовый индекс: ";
    cin >> da.zipCode;

    cout << "\nПолный адрес: ";
    cout << da.street << ", " << da.city << ", " << a.zipCode << endl; */


    // -----4------

    /*Matrix a, b;

    cout << "Введите первую матрицу:\n";
    a.input();

    cout << "\nВведите вторую матрицу:\n";
    b.input();

    a.add(b);*/


}
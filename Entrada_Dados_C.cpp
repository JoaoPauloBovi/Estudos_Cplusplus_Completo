#include <bits/stdc++.h>
#include <climits>

using namespace std;

int main()
{

    double salario1, salario2;
    string nome1, nome2;
    int idade;
    char genero;

    cout << "nome da primeira pessoa: ";
    getline(cin, nome1);

    cout << "Salario da primeira pessoa: ";
    cin >> salario1;

    cout << "Genro da primeira pessoa (M/F): ";
    cin >> genero;

    cout << "Idade da primeira pessoa: ";
    cin >> idade;

    cout << "nome da segunda pessoa: ";
    cin.ignore(INT_MAX, '\n');
    getline(cin, nome2);

    cout << "Salario da segunda pessoa: ";
    cin >> salario2;

    cout << "Genro da segunda pessoa (M/F): ";
    cin >> genero;

    cout << "Idade da segunda pessoa: ";
    cin >> idade;

    return 0;
}
#include <iostream> //fazer entrada e saida
#include <iomanip>  //formatar casas decimais
#include <string>   // funçoes de manipulação de texto
// #include <bits/stdc++.h> biblioteca universal

using namespace std;
int main()
{

    int idade;
    double salario, altura;
    char genero;
    string nome;

    idade = 30;
    salario = 9999.99;
    altura = 1.87;
    genero = 'M';
    nome = "Joao";

    cout << fixed << setprecision(2);
    cout << "Idade: " << idade << endl;
    cout << "Salario: " << salario << endl;
    // cout << "Salario: " << fixed << setprecision(2) << salario << endl;
    cout << "Altura: " << altura << endl;
    cout << "genero: " << genero << endl;
    cout << "Nome: " << nome << endl;

    cout << "O funcionario " << nome << ", do genero " << genero << ", tem altura de " << altura << ", " << idade << " anos "
         << "e recebe R$ " << salario << " reais" << endl;

    return 0;
}
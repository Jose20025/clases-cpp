#include <iostream>
using namespace std;

void cambiarValor(int &valor)
{
    valor = 10;
}

int main()
{
    int valor = 5;

    cambiarValor(valor);

    cout << valor << endl;

    return 0;
}
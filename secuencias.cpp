#include <iostream>
using namespace std;

int suma(int x, int y)
{
    return x + y;
}

// Función para calcular el elevado
int elevado(int x, int exponente)
{
    int resultado = 1;

    for (int i = 1; i <= exponente; i++)
    {
        resultado = resultado * x;
    }

    return resultado;
}

// Función para calcular el factorial
int factorial(int x)
{
    int resultado = 1;

    for (int i = 1; i <= x; i++)
    {
        resultado = resultado * i;
    }

    return resultado;
}

// Función de la secuencia
float secuencia(int a, int n)
{
    float resultado = 0;
    float resultadoElevado, resultadoFactorial, resultadoTemporal;

    for (int i = 1; i <= n; i++)
    {
        resultadoElevado = elevado(a, i);
        resultadoFactorial = factorial(i * 2);

        resultadoTemporal = resultadoElevado / resultadoFactorial;

        resultado += resultadoTemporal;
    }

    return resultado;
}

int main()
{
    int a = 2, n = 2;

    float resultado = secuencia(a, n);

    cout << "El resultado de la secuencia es: " << resultado << endl;

    return 0;
}
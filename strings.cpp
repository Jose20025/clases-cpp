#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Buscar una palabra en una frase
// Retornar la posición (índice) = 0, 1,2,3
int findPalabra(const string &frase, const string &palabra)
{
    size_t posicion = frase.find(palabra);

    // Si no encontró la palabra
    if (posicion == string::npos)
    {
        return -1;
    }

    return posicion;
}

// Contar ocurrencias de un caracter
int contarOcurrencias(const string &frase, const char &caracter)
{
    int ocurrencias = 0;

    for (int i = 0; i < frase.size(); i++)
    {
        if (frase[i] == caracter)
        {
            ocurrencias += 1;
        }
    }

    return ocurrencias;
}

// Elaborar un programa que convierta a mayúscula todos los caracteres introducidos por teclado.
// Entrada: este es un texto para conversión.
// Salida: ESTE ES UN TEXTO PARA CONVERSIÓN.
string convertirAMayusculas(string input)
{
    string resultado = "";

    for (int i = 0; i < input.size(); i++)
    {
        resultado += toupper(input[i]);
    }

    return resultado;
}

// Elaborar un programa que convierta a mayúscula el primer carácter de cada palabra que exista en una cadena introducida por teclado.
// Entrada: jornadas de ciencias de la computación
// Salida: Jornadas De Ciencias De La Computación

// Flujo
/*
1. Crear la función
2. Iterar entre las letras de la cadena
3. Convertir la primera letra en mayúscula
    Si i == 0
4. Si pillamos un espacio, el siguiente caracter lo hacemos mayuscula
*/
// Crear la función
string convertirMayusculaPrimeraLetra(string input)
{
    string resultado = "";
    char caracter;

    // Iterar entre las letras
    for (int i = 0; i < input.size(); i++)
    {
        caracter = input[i];

        // Si es primera letra, mayuscula
        if (i == 0)
        {
            caracter = toupper(caracter);
        }

        // Si pillamos un espacio el siguiente caracter lo hacemos mayuscula
        // En el input, la siguiente letra sea mayuscula
        if (input[i] == ' ')
        {
            input[i + 1] = toupper(input[i + 1]);
        }

        resultado += caracter;
    }

    return resultado;
}

/*
Elaborar un programa que invierta una cadena de caracteres (palabra) introducida por teclado.  Si son iguales se llama capicúa.
Entrada: SISTEMA
Salida: AMETSIS

Flujo:
1. Crear la función
2. Iterar entre las letras, de forma invertida
3. Adicionar al resultado cada letra de la iteración
4. Devolver el resultado
*/
string invertirString(string input)
{
    string resultado = "";

    // Iterar las letras, invertido
    int posicionFinal = input.size() - 1;

    for (int i = posicionFinal; i >= 0; i--)
    {
        resultado += input[i];
    }

    return resultado;
}

/*
Elaborar un programa que elimine todas las vocales de una cadena introducida por teclado.
Entrada: jornadas de ciencias de la computación
Salida: jrnds d cncs d l cmptcn

Flujo:
1. Iterar entre las letras
2. Verificar si es vocal, si es vocal, no entra
3. Devolver el resultado
*/
string sinVocales(string input)
{
    string resultado = "";
    char caracter;

    for (int i = 0; i < input.size(); i++)
    {
        caracter = tolower(input[i]);

        if (caracter == 'a' || caracter == 'e' || caracter == 'i' || caracter == 'o' || caracter == 'u')
        {
            continue;
        }

        resultado += caracter;
    }

    return resultado;
}

/*
Elaborar un programa que pida n palabras por teclado y los coloque en una cadena separada por un espacio.
Entrada:  No
Busques
Personas
Con
Tus
Mismos
Gustos
Busca
Personas
Con
Tus
Mismos
Valores
Salida: No busques personas con tus mismos gustos, busca personas con tus mismos valores.

Flujo:
1. Pedir n
2. Iteramos n veces
3. Cada vez, pedimos al usuario meter datos
4. Agregar palabra al resultado
*/
string juntarPalabrasPorInput(int cantidadPalabras)
{
    string resultado = "";
    string palabraIntroducida;

    for (int i = 0; i < cantidadPalabras; i++)
    {
        cout << "Ingresa la palabra: ";
        getline(cin, palabraIntroducida);

        resultado += palabraIntroducida;
        resultado += ' ';
    }

    return resultado;
}

/*
9.	Dado dos conjuntos de caracteres (A y B), realizar un programa para realizar la intersección de conjuntos. El conjunto resultante es C.
Entrada:  A =  {k, b, c, a, I, t, e, q, p}
        B =  {a, m, g, p, I, h, k, n}
Salida: C =  {k,a,I,p}

Restricciones:
Los conjuntos no tienen datos repetidos dentro del conjunto

Flujo:
1. Iterar entre las letras del primer conjunto analizando cada letra del segundo conjunto
2. Si existe en el otro conjunto, se agrega al vector resultante.
3. Sino, nada
*/
vector<char> obtenerComunes(vector<char> conjuntoA, vector<char> conjuntoB)
{
    vector<char> vectorResultante = {};

    for (int i = 0; i < conjuntoA.size(); i++)
    {
        for (int j = 0; j < conjuntoB.size(); j++)
        {
            if (conjuntoA[i] == conjuntoB[j])
            {
                vectorResultante.insert(vectorResultante.end(), conjuntoA[i]);
            }
        }
    }

    return vectorResultante;
}

int main()
{
    vector<char> conjuntoA = {'k', 'b', 'c', 'a', 'I', 't', 'e', 'q', 'p'};
    vector<char> conjuntoB = {'a', 'm', 'g', 'p', 'I', 'h', 'k', 'n'};

    vector<char> resultado = obtenerComunes(conjuntoA, conjuntoB);

    for (int i = 0; i < resultado.size(); i++)
    {
        cout << resultado[i] << ", ";
    }

    cout << endl;

    return 0;
}
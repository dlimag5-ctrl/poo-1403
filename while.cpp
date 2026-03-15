#include <iostream>
using namespace std;

int main() {
    // Ejemplo 1: ciclo while de 0 a 4
    int i = 0;
    while (i < 5) {
        cout << i << endl;  // imprime 0,1,2,3,4
        i++;
    }

    cout << "-----------------" << endl;

    // Ejemplo 2: ciclo while de 1 a 5
    i = 0;
    while (i < 5) {
        i++;
        cout << i << endl;  // imprime 1,2,3,4,5
    }

    cout << "-----------------" << endl;

    // Ejemplo 3: ciclo while decreciente de 5 a 1
    i = 5;
    while (i > 0) {
        cout << i << endl;  // imprime 5,4,3,2,1
        i--;
    }

    cout << "-----------------" << endl;

    // Ejemplo 4: ciclo do while de 0 a 4
    i = 0;
    do {
        cout << i << endl;  // imprime 0,1,2,3,4
        i++;
    } while (i < 5);

    cout << "-----------------" << endl;

    // Ejemplo 5: diferencia entre while y do while
    i = 5;
    while (i < 5) {
        cout << "While: " << i << endl; // no imprime nada
        i++;
    }

    i = 5;
    do {
        cout << "Do While: " << i << endl; // imprime 5 al menos una vez
        i++;
    } while (i < 5);

    cout << "-----------------" << endl;

    // Ejemplo 6: aplicación típica con respuesta del usuario
    char respuesta;
    do {
        cout << "Desea ingresar otro valor? (s/n): ";
        cin >> respuesta;
    } while (respuesta == 's' || respuesta == 'S');

    system("pause");
}


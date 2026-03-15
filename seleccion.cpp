#include <iostream>
using namespace std;

int main() {
    cout << "Contando de 0 a 9:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << i << " ";
    }
    cout << endl << endl;

    cout << "Cuenta regresiva de 10 a 0:" << endl;
    for (int i = 10; i >= 0; i--) {
        cout << i << " ";
    }
    cout << endl << endl;

    cout << "De 2 en 2:" << endl;
    for (int i = 0; i <= 10; i += 2) {
        cout << i << " ";
    }
    
     system("pause");   
}

//

#include <iostream>
using namespace std;

int main() {
    cout << "Uso de continue (se salta el numero 5):" << endl;
    for (int i = 0; i < 10; i++) {
        if (i == 5) {
            continue;
        }
        cout << i << " ";
    }
    cout << endl << endl;

    cout << "Uso de break (se detiene al llegar al 5):" << endl;
    for (int i = 0; i < 10; i++) {
        if (i == 5) {
            break;
        }
        cout << i << " ";
    }

    system("pause");
}

//

#include <iostream>
using namespace std;

int main() {
    int inicio=0 , fin= 0 , res= 0 ;

    cout << "Ingrese la tabla inicial: ";
    cin >> inicio;
    cout << "Ingrese la tabla final: ";
    cin >> fin;

    for (int rango = inicio; rango <= fin; rango++) {
        cout << "tabla " << rango << endl;

        for (int i = 1; i <= 10; i++) {
            resultado = rango * i;
            cout << rango << " x " << i << " = " << resultado << endl;
        }
    }
    
    system{"pause"};
}

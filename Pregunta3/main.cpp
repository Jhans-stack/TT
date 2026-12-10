#include <iostream>
#include <cstdlib>
#include <ctime>
#include "RedElectrica.h"
using namespace std;

int main() {
    srand((unsigned)time(NULL));

    RedElectrica* red = new RedElectrica();

    int opcion;
    do {
        cout << endl << "===== RED ELECTRICA =====" << endl;
        cout << "1. Generar red aleatoria" << endl;
        cout << "2. Mostrar red" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            red->registro_aleatorio();
            cout << "Red generada." << endl;
        } else if (opcion == 2) {
            red->mostrarRed();
        }
    } while (opcion != 0);

    delete red;
    return 0;
}

#include <iostream>

using namespace std;

// Función para limpiar el buffer de entrada en caso de un error
void limpiarBuffer() {
    cin.clear();
    cin.ignore(256, '\n');
}

int main() {
    int opcion;
    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Factorial de un numero" << endl;
        cout << "2. Determinar subsidio de familia" << endl;
        cout << "3. Salir" << endl;
        cout << "Ingrese una opcion: ";

        if (!(cin >> opcion)) {
            cout << "Entrada invalida. Por favor, ingrese un numero." << endl;
            limpiarBuffer();
            continue;
        }

        switch (opcion) {
            case 1: {
                int numero;
                long long factorial = 1;
                cout << "Ingrese un numero entero positivo: ";
                
                if (!(cin >> numero)) {
                    cout << "Entrada invalida. Por favor, ingrese un numero." << endl;
                    limpiarBuffer();
                    break;
                }

                if (numero < 0) {
                    cout << "Error: El numero debe ser positivo." << endl;
                } else {
                    if (numero == 0) {
                        factorial = 1;
                    } else {
                        for (int i = 1; i <= numero; ++i) {
                            factorial *= i;
                        }
                    }
                    cout << "El factorial de " << numero << " es " << factorial << endl;
                }
                break;
            }
            case 2: {
                int numHijos;
                double totalSubsidio = 0.0;
                cout << "Ingrese la cantidad de hijos: ";
                
                if (!(cin >> numHijos)) {
                    cout << "Entrada invalida. Por favor, ingrese un numero." << endl;
                    limpiarBuffer();
                    break;
                }

                if (numHijos == 3) {
                    totalSubsidio = 300.00;
                } else if (numHijos >= 4 && numHijos <= 5) {
                    totalSubsidio = 350.00;
                } else if (numHijos > 5) {
                    totalSubsidio = 400.00;
                } else {
                    cout << "No aplica para subsidio o la cantidad es incorrecta." << endl;
                    break;
                }

                if (totalSubsidio > 0) {
                    int edad;
                    int hijosBono = 0;
                    for (int i = 1; i <= numHijos; ++i) {
                        cout << "Ingrese la edad del hijo " << i << ": ";
                        if (!(cin >> edad)) {
                            cout << "Entrada invalida. Por favor, ingrese la edad." << endl;
                            limpiarBuffer();
                            i--; // Repetir el ciclo para el mismo hijo
                            continue;
                        }
                        if (edad >= 7 && edad <= 18) {
                            hijosBono++;
                        }
                    }
                    double bonoEdad = totalSubsidio * 0.06 * hijosBono;
                    totalSubsidio += bonoEdad;
                    cout.precision(2);
                    cout << fixed << "El total del subsidio familiar es de Q. " << totalSubsidio << endl;
                }
                break;
            }
            case 3: {
                cout << "Saliendo del programa. ¡Hasta luego!" << endl;
                break;
            }
            default: {
                cout << "Opcion no valida. Por favor, intente de nuevo." << endl;
                break;
            }
        }
    } while (opcion != 3);

    return 0;
}
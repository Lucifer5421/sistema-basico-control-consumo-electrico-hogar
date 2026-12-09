#include <iostream>
#include <limits>
#include <iomanip>
#include <string>

using namespace std;

// Sistema básico de control del consumo eléctrico del hogar
// Taller de Programación I

void mostrarMenu() {
    cout << "\n==================================================\n";
    cout << "  SISTEMA BASICO DE CONTROL DEL CONSUMO ELECTRICO\n";
    cout << "                    DEL HOGAR\n";
    cout << "==================================================\n";
    cout << "1. Registrar lectura anterior del medidor\n";
    cout << "2. Registrar lectura actual del medidor\n";
    cout << "3. Ingresar precio por kilovatio hora (kWh)\n";
    cout << "4. Calcular consumo y costo estimado\n";
    cout << "5. Consultar ultimo resultado\n";
    cout << "6. Salir\n";
    cout << "--------------------------------------------------\n";
}

double leerDouble(const string& mensaje) {
    double valor;
    while (true) {
        cout << mensaje;
        if (cin >> valor) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return valor;
        }
        cout << "Error: entrada invalida. Debe ingresar un numero.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int leerOpcion() {
    int opcion;
    while (true) {
        cout << "Seleccione una opcion: ";
        if (cin >> opcion) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return opcion;
        }
        cout << "Error: debe ingresar un numero de opcion.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void mostrarResultado(double lecturaAnterior, double lecturaActual,
                      double precioKwh, double consumo, double costo) {
    cout << fixed << setprecision(2);
    cout << "\n------------ ULTIMO RESULTADO ------------\n";
    cout << "Lectura anterior : " << lecturaAnterior << " kWh\n";
    cout << "Lectura actual   : " << lecturaActual << " kWh\n";
    cout << "Precio por kWh   : " << precioKwh << "\n";
    cout << "Consumo          : " << consumo << " kWh\n";
    cout << "Costo estimado   : " << costo << "\n";
    cout << "------------------------------------------\n";
}

int main() {
    double lecturaAnterior = 0.0;
    double lecturaActual = 0.0;
    double precioKwh = 0.0;
    double consumo = 0.0;
    double costo = 0.0;

    bool tieneAnterior = false;
    bool tieneActual = false;
    bool tienePrecio = false;
    bool tieneResultado = false;

    int opcion = 0;

    do {
        mostrarMenu();
        opcion = leerOpcion();

        switch (opcion) {
            case 1: {
                double valor = leerDouble("Ingrese la lectura anterior (kWh): ");
                if (valor < 0) {
                    cout << "Error: la lectura no puede ser negativa.\n";
                } else {
                    lecturaAnterior = valor;
                    tieneAnterior = true;
                    tieneResultado = false; // el dato cambio, el resultado anterior ya no aplica
                    cout << "Lectura anterior registrada correctamente.\n";
                }
                break;
            }
            case 2: {
                double valor = leerDouble("Ingrese la lectura actual (kWh): ");
                if (valor < 0) {
                    cout << "Error: la lectura no puede ser negativa.\n";
                } else {
                    lecturaActual = valor;
                    tieneActual = true;
                    tieneResultado = false;
                    cout << "Lectura actual registrada correctamente.\n";
                }
                break;
            }
            case 3: {
                double valor = leerDouble("Ingrese el precio por kWh: ");
                if (valor <= 0) {
                    cout << "Error: el precio debe ser mayor que 0.\n";
                } else {
                    precioKwh = valor;
                    tienePrecio = true;
                    tieneResultado = false;
                    cout << "Precio por kWh registrado correctamente.\n";
                }
                break;
            }
            case 4: {
                if (!tieneAnterior) {
                    cout << "Error: falta registrar la lectura anterior.\n";
                } else if (!tieneActual) {
                    cout << "Error: falta registrar la lectura actual.\n";
                } else if (!tienePrecio) {
                    cout << "Error: falta ingresar el precio por kWh.\n";
                } else if (lecturaActual < lecturaAnterior) {
                    cout << "Error: la lectura actual no puede ser menor que la anterior.\n";
                } else {
                    consumo = lecturaActual - lecturaAnterior;
                    costo = consumo * precioKwh;
                    tieneResultado = true;
                    cout << "Calculo realizado correctamente.\n";
                    mostrarResultado(lecturaAnterior, lecturaActual, precioKwh, consumo, costo);
                }
                break;
            }
            case 5: {
                if (!tieneResultado) {
                    cout << "No hay un resultado registrado. Primero realice el calculo (opcion 4).\n";
                } else {
                    mostrarResultado(lecturaAnterior, lecturaActual, precioKwh, consumo, costo);
                }
                break;
            }
            case 6: {
                cout << "Saliendo del sistema. Hasta luego.\n";
                break;
            }
            default: {
                cout << "Opcion invalida. Seleccione una opcion del 1 al 6.\n";
                break;
            }
        }
    } while (opcion != 6);

    return 0;
}

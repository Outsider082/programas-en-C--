#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// Función para obtener las cifras centrales
int cuadradoMedio(int semilla, int cifras) {
    long long cuadrado = (long long) semilla * semilla;

    // Convertir a string para manipular cifras
    string s = to_string(cuadrado);

    // Asegurarnos de que tenga al menos 2*cifras dígitos (relleno con ceros delante si hace falta)
    while (s.length() < 2 * cifras) {
        s = "0" + s;
    }

    // Posición inicial para extraer las cifras centrales
    int inicio = (s.length() - cifras) / 2;

    // Tomamos las cifras centrales
    string central = s.substr(inicio, cifras);

    return stoi(central);
}

int main() {
    int semilla = 1129;  // Semilla inicial (4 cifras)
    int cifras = 4;      // Número de cifras a mantener
    int n = 100;          // Cantidad de números a generar

    cout << "Metodo del Cuadrado Medio:" << endl;
    cout << "Semilla inicial: " << semilla << endl;

    for (int i = 0; i < n; i++) {
        semilla = cuadradoMedio(semilla, cifras);
        cout << setw(cifras) << setfill('0') << semilla << endl;
    }

    return 0;
}

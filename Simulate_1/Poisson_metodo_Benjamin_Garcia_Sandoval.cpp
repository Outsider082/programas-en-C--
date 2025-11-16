/*

programa de Benjamín García Sandoval 7MM1 

14 de noviembre del 2025


CONSIDERACIONES:

este programa genera la variable aleatoria X~Poisson(lambda)

*/

#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main() {
    int ite = 50;
    long int a = 630360016;
    long int m = 2147483647;

    unsigned long long z = 1973272912;
    double lambda = 5.0;

    vector<double> U(ite);
    vector<int> X(ite);

    // Generar U(0,1)
    for (int k = 0; k < ite; k++) {
        z = (a * z) % m;
        U[k] = (double)z / m;
    }

    for (int i = 0; i < ite; i++) {
        double p = exp(-lambda);
        double F = p;
        int k = 0;

        while (U[i] > F) {
            k++;
            p *= lambda / k;   
            F += p;
        }
        X[i] = k;

        cout << "U[" << i << "]=" << U[i] 
             << " X[" << i << "]=" << X[i] << endl;
    }

    return 0;
}

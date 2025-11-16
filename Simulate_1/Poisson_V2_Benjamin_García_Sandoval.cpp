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

    int n=0;
    double A=exp(-lambda);
    double D= 0;

    while(1){

        D=D+A;
        if (U[n]<=D){
            X[n]=n;
            cout<<"U["<<n<<"]="<<U[n]<<" X["<<n<<"]="<<X[n]<<endl;
            n=n+1;
            D=0;
        }
        if (n==ite){
            break;
        }
        A=A*lambda/(n);

    }

    return 0;
}

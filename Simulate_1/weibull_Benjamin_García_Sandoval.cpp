
/*

programa de Benjamín García Sandoval 7MM1 

14 de noviembre del 2025


CONSIDERACIONES:

este programa genera la variable aleatoria X~Weibull(alpha,beta)

*/

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

using namespace std;

int main(){
    int ite, k;
    float prob;

 // inicializaron de parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=5000;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z=1973272912;
    vector<float> U(ite);
    vector<float> X(ite);
    double alpha=1;
    double beta=1;

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;

        X[k]=beta*(pow(-log(1-U[k]),(1/alpha)));
        cout<<"n="<<k<<" U="<<U[k]<<" X="<<X[k]<<endl;
    }
    

    return 0;
}
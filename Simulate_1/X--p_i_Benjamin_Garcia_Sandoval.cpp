/*

programa de Benjamín García Sandoval 7MM1 

10 de octubre del 2025


CONSIDERACIONES:

este programa genera la variable aleatoria X ~ {P_i}_i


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
    ite=1000;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z=1973272912;
    vector<double> U(ite);
    vector<double> D(ite);
    vector<double> X(ite);
    vector<double> x(ite);

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;
    }
    
    
    k=1;
    D[0]=U[0];
    do{
        if(U[k]<=D[k]){

            X[k]=U[k];
            cout<<"X= "<<X[k]<<" Contra U= "<<U[k]<<endl;
        }
        k++;
        D[k]=+U[k];

    }while(1);


    return 0;
}
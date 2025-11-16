/*

programa de Benjamín García Sandoval 7MM1 

3 de octubre del 2025


CONSIDERACIONES:

este programa genera la variable aleatoria U~U(a,b)

*/

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

using namespace std;

int main(){

    int ite, k;
    float prob;
    double A,B;

 // inicializaron de parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=100;
    A= -1;
    B = 1;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z=1973272912;
    vector<float> U(ite);
    vector<float> U_ab(ite);

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;
        U_ab[k]=(B-A)*U[k]+A;
        cout<<"U(0,1)["<<k<<"]= "<<U[k]<<" Con lo que se tiene que : "<<"U(a,b)["<<k<<"]= "<<U_ab[k]<<endl;
    }



    return 0;
}
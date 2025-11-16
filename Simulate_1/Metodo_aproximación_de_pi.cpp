/*

programa de Benjamín García Sandoval 7MM1 

3 de octubre del 2025


CONSIDERACIONES:

este programa aproxima el valor de PI

*/

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

using namespace std;

int main(){

    int ite, k;
    float prob_1, prob_2;
    double pi, M, X, Y;

 // inicializaron de parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=100000000;
    M=0;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z_1=1973272912;
    unsigned long long z_2=281629770;
    vector<float> U(ite);
    vector<double> V(ite);

    for( k = 0; k <= ite; k++){

    z_1 = (a*z_1) % m;
    prob_1 = (double)z_1/m;
        U[k]=prob_1;

    z_2 = (a*z_2) % m;
    prob_2 = (double)z_2/m;
        V[k]=prob_2;

        X=2*U[k]-1;
        Y=2*V[k]-1;

        if(pow(X,2)+pow(Y,2)<=1){
            M=M+1;
        }
    }

        pi = (4*M)/ite;
        cout<<"el valor aproximado de PI con "<<ite<<" iteraciones es: "<<pi<<endl;




    return 0;
}
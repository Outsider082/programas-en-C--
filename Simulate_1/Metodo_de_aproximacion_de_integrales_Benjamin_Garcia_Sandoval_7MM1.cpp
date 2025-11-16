/*

programa de Benjamín García Sandoval 7MM1 

3 de octubre del 2025


CONSIDERACIONES:

este programa calcula la integral: \int_{-1}^{0}e^x dx 

*/

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

using namespace std;

int main(){

    int ite, k;
    float prob;
    double area, M;

 // inicializaron de parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=100000000;
    M=0;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z=1973272912;
    vector<float> U(ite);
    vector<double> E(ite);
    double beta=1;

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;
        E[k]=-beta*log(1-U[k]);
        if(E[k]<=1){
            M=M+1;
        }
    }

        area = M/ite;
        cout<<"el area aproximada con "<<ite<<" iteraciones es: "<<area<<endl;




    return 0;
}
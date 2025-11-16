/*

programa de Benjamín García Sandoval 7MM1 

10 de octubre del 2025


CONSIDERACIONES:

este programa genera la variable aleatoria X ~ B(p)


*/

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

using namespace std;

int main(){

    int ite, k;
    float prob;
    double p;

 // parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=1000000000;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z=1973272912;
    vector<float> U(ite);
    vector<float> X(ite);

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;
    }

    p=0.512;

    int exit,fracas;
    exit=0;
    fracas=0;


    for(k=1; k<=ite; k++){

        if(U[k]<=p){
            X[k]=1;
            exit=exit+1;

        }else{

            X[k]=0;
            fracas=fracas+1;
        }

        //cout<<"u_["<<k<<"]= "<<U[k]<<" con p="<<p<<" se tiene X = "<<X[k]<<endl;

    }

    cout<<"si P es "<<p<<" se tienen un total de "<<exit<<" Exitos contra "<<fracas<<" fracasos"<<endl;



    return 0;
}
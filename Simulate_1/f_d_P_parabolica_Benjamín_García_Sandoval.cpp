
/*

programa de Benjamín García Sandoval 7MM1 

14 de noviembre del 2025


CONSIDERACIONES:

este programa genera la variable aleatoria X~Parabolica

*/

#include <iostream>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <ctime>

using namespace std;

int main(){
    time_t t0;
    time_t t1;
    
    t0=clock();
    
    int ite, k;
    float prob;

 // inicializaron de parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=1000;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z1=1973272912;
    unsigned long long z2=281629770;
    vector<float> U1(ite);
    vector<float> U2(ite);
    vector<float> X(ite);

    for( k = 0; k <= ite; k++){

    z1 = (a*z1) % m;
    prob=(double)z1/m;
        U1[k]=prob;

    }
    for( k = 0; k <= ite; k++){

    z2 = (a*z2) % m;
    prob=(double)z2/m;
        U2[k]=prob;

    }
    
    for (k = 0; k <= ite; k++){
        if(U1[k]>=U2[k]){
            cout<<"n="<<k<<" El maximo es: "<<"U1="<<U1[k]<<endl;
        }
        else{
            cout<<"n="<<k<<" El maximo es: "<<"U2="<<U2[k]<<endl;
        }
    }
    t1=clock();
    cout<<"Tiempo transcurrido : "<<double(t1-t0)/CLOCKS_PER_SEC<<" segs."<<endl;
    return 0;
}


/*
mas rápido que el alternativo

*/
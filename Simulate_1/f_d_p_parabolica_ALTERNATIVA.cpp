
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
    
    unsigned long long z=1973272912;
    vector<float> U1(ite);
    vector<float> X(ite);

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U1[k]=prob;
        X[k]=sqrt(U1[k]);
        cout<<"n="<<k<<" U="<<U1[k]<<" X="<<X[k]<<endl;
    }
    t1=clock();
    cout<<"Tiempo transcurrido : "<<double(t1-t0)/CLOCKS_PER_SEC<<" segs."<<endl;
    return 0;
}

/*
mas lento que el original

*/
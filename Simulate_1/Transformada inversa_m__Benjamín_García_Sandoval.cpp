/*

programa de Benjamín García Sandoval 7MM1 

12 de septiembre del 2025

*/

#include <iostream>
#include <cmath>
#include <vector>
#include <fstream> 

using namespace std;

int main(){

    int ite;
    float prob;

 // inicializaron de parámetros
    long int a = 630360016;
    long int m = 2147483647;
    ite=100;
    
    //static unsigned long int z_0[]={1, 1973272912, 281629770, 20006270, 1280689831, 2096730329, 1933576050};
    
    unsigned long long z=1973272912;
    vector<float> U(ite);
    vector<double> E(ite);
    double beta=0.1;

    for(int k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;
        E[k]=-beta*log(1-U[k]);
    cout<<" U_["<<k<<"]="<<U[k]<<" E_["<<k<<"]="<<E[k]<<endl;
    }


   //--- Exportar a CSV ---
    ofstream archivo("salida.csv");  // crea archivo
    archivo << "Indice,U,E\n";  // cabecera

    for (int k = 0; k < ite; k++) {
        archivo << k << "," << U[k]<< "," <<E[k]<< "\n";
    }

    archivo.close();
    cout << "Datos exportados en salida.csv" << endl;

    return 0;
}




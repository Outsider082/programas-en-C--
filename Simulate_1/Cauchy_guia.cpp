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

    double gamma = 0; 
    double beta = 1; 

        // Abrir archivo CSV
    ofstream archivo("resultados_cauchy.csv");
    if (!archivo.is_open()) {
        cerr << "Error al abrir el archivo." << endl;
        return 1;
    }

    archivo << "n,U,X\n";

    for( k = 0; k <= ite; k++){

    z = (a*z) % m;
    prob=(double)z/m;
        U[k]=prob;

        X[k]=gamma+beta*tan(M_PI*U[k]-0.5*M_PI);
        cout<<"n="<<k<<" U="<<U[k]<<" X="<<X[k]<<endl;
        archivo << k + 1 << "," << U[k] << "," << X[k] << endl;
    }
    
    archivo.close();
    cout << "Datos guardados en 'resultados_cauchy.csv' correctamente." << endl;

    return 0;
}
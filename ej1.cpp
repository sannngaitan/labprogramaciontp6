#include <iostream>
#include <vector>
using namespace std;

void suma(vector<int> &vec) {
    int suma = 0;
    for (int i = 0; i <= 8; i++) {
        suma += vec[i];
    }
    cout << "La suma total de los valores del vector es: " << suma << endl;
}

void suma36(vector<int> &vec) {
    int suma = 0;
    for (int i = 0; i <= 8; i++) {
    	if(vec[i] >= 36){
        suma += vec[i];
    	}
    }
    cout << "La suma total de los valores del vector que son mayores a 36 es: " << suma << endl;
}

void cant50(vector<int> &vec) {
    int cant = 0;
    for (int i = 0; i <= 8; i++) {
    	if(vec[i] >= 50){
        cant += 1;
    	}
    }
    cout << "La cantidad de veces que tiene mas de 50 el vector son: " << cant << endl;
}


int main() {
    vector<int> valora;
    
    for (int i = 0; i <= 8; i++) {
        int v;
        cout << "Ingrese el valor del vector N" << i << ": ";
        cin >> v;
        valora.push_back(v);
    }
    
    suma(valora);
	suma36(valora);
	cant50(valora);
    
    return 0;
}


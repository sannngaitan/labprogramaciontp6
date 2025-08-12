#include <iostream>
#include <vector>
using namespace std;

void cargar(vector <float> &vec){
	for(int i=0; i<=5; i++){
	int n;
	cout<<"Ingrese la altura de la persona N"<<i<<":";
	cin>>n;
	
	vec.push_back(n);
	}
}

float calcularPromedio(vector <float> &vec){
	
	float suma;


	for(int i=0; i<=5; i++){
	
	suma += vec[i];
	
	}
	
	float promedio;
	
	promedio = suma/6;
	
	return promedio;
}

int main(){
	vector<float> vec;
	
	cargar(vec);
	
	float prom;
	
	int mayor = 0;
	int menor = 0;
	
	prom = calcularPromedio(vec);
	
	cout<<"El promedio de altura es: "<<prom<<endl;
	
	for(int i=0; i<=5; i++){

		if(vec[i] > prom){
			mayor++;
		} else if (vec[i] < prom) {
			menor++;
		}
	}
	
	cout<<mayor<<" son mayores al promedio de altura"<<endl;
	cout<<menor<<" son menores al promedio de altura"<<endl;
}

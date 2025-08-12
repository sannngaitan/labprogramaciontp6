#include <iostream>
#include <vector>
using namespace std;

vector<int> vec1;
vector<int> vec2;
vector<int> vec3;

void cargar(vector <int> &vec){
	for(int i=0; i<=5; i++){
		int num;
		cout<<"Ingrese el numero a ingresar en el elemento N"<<i<<": ";
		cin>>num;
		
		vec.push_back(num);
	}
}

void suma(vector <int> &vec){
	for(int i=0; i<=5; i++){
		int num;
		num = vec1[i] + vec2[i];
		vec.push_back(num);
	}
}


int main(){
	
	cargar(vec1);
	cargar(vec2);
	suma(vec3);
	
	for(int i=0; i<=5; i++){
		cout<<"[VECTOR 1] ELEMENTO "<<i<<": "<<vec1[i]<<endl;
		cout<<"[VECTOR 2] ELEMENTO "<<i<<": "<<vec2[i]<<endl;
		cout<<"[VECTOR 3] ELEMENTO "<<i<<": "<<vec3[i]<<endl;
	}
}

#include <iostream>
#include <vector>
using namespace std;


vector<int> vec;



void ordenar(vector <int> &arr){
	for (int i = 0; i <= 10 - 1; ++i) {
        for (int j = 0; j <= 10 - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
   }
}

void cargar(vector <int> &vec){
	for(int i=0; i<=10; i++){
		int n;
		cout<<"Ingrese el elemento N"<<i<<" del vector: ";
		cin>>n;
		
		vec.push_back(n);
	}
}



int main(){
	cargar(vec);
	ordenar(vec);
	
	for(int i=0; i<=10; i++){
		cout<<"[ELEMENTO "<<i<<"] "<<vec[i]<<endl;
	}
		
}

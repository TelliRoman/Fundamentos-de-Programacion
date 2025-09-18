#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int>v(12,0);
	int monto;
	cout<<"Ingrese monto aportado: "<<endl;
	cin>>monto;
	while(monto!=0){
		int dia , mes;
		cout<<"Ingrese el dia y el mes del monto: "<<endl;
		cin>>dia>>mes;
		v[mes-1]+=monto;
		cout<<"Ingrese monto aportado: "<<endl;
		cin>>monto;
	}
	for (size_t i=0;i<v.size();i++){
		cout<<"El monto del mes "<<i+1<<" es: "<<v[i]<<endl;
	}
	int menor=10000000000, menormes;
	for (size_t i=0;i<v.size();i++){
		if (v[i]<menor){
			menor=v[i];
			menormes=i+1;
		}
	}
	cout<<"El mes de menor aporte es: "<<menormes;
	return 0;
}


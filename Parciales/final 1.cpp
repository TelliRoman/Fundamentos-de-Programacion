#include <iostream>
#include <matrix>
#include <vector>
using namespace std;
int mayormes (matrix<int> x){
	int mesmayor, mayor=0;
	for (size_t j=0;j<x.size(1);j++){
		int acum=0;
		for (size_t i=0;i<x.size(0);i++){
			acum=+x[i][j];
		}
		if (acum>mayor){
			mayor=acum;
			mesmayor=j;
		}
	}
	return mesmayor;
}
int no_venta (matrix<int> x , int p){
	int mesnovendido=0;
	for (size_t j=0;j<x.size(1);j++){
		if (x[p][j]==0){
			mesnovendido++;
		}
	}
	return mesnovendido;
}
vector<int> totalventas (matrix<int> x){
	vector<int>meseseuropa;
	for (size_t j=0;j<x.size(1);j++){
		int america=0,europa=0;
		for (size_t i=0;i<7;i++){
			america=+x[i][j];
		}
		for (size_t i=7;i<x.size(0);i++){
			europa=+x[i][j];
		}
		if (europa>america){
			meseseuropa.push_back(j+1);
		}
	}
	return meseseuropa;
}
int main() {
	matrix<int> m(15,12,0);
	cout<<"Ingrese el codigo del pais: "<<endl;
	int pais;
	cin>>pais;
	while (pais!=0){
		cout<<"Ingrese el monto de la venta: "<<endl;
		int monto;
		cin>>monto;
		cout<<"Ingrese el dia de la venta: "<<endl;
		int dia;
		cin>>dia;
		cout<<"Ingrese el mes de la venta: "<<endl;
		int mes;
		cin>>mes;
		m[pais-1][mes-1]=+monto;
		cout<<"Ingrese el codigo del pais: "<<endl;
		cin>>pais;
	}
	m.resize(m.size(0)+1,m.size(1));
	for (size_t j=0;j<m.size(1);j++){
		int totalmes=0;
		for (size_t i=0;i<m.size(0);i++){
			totalmes=+m[i][j];
		}
		m[m.size(0)][j]=totalmes;
	}
	int mayor=mayormes(m);
	cout<<"El mes "<<mayor+1<<"es el que mas monto tiene."<<endl;
	cout<<"Ingrese un codigo de pais: "<<endl;
	int p;
	cin>>p;
	int messinvender=no_venta(m,p);
	cout<<"El pais "<<p<<" no tuvo ventas en "<<messinvender<<" meses."<<endl;
	vector<int> europa=totalventas(m);
	cout<<"En los meses; "<<endl;
	for (size_t i=0;i<europa.size();i++){
		cout<<europa[i]<<" "<<endl;
	}
	cout<<"el total de ventas a Europa superó al total de ventas en América.";
	return 0;
}


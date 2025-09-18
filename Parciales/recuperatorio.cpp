#include <iostream>
#include <vector>
using namespace std;
struct ficha{
	string cliente;
	int DNI,edad;
	char sexo;
};
int reordenar (vector<ficha> &x){
	vector<ficha> aux;
	int cantF=0;
	for (size_t i=0;i<x.size();i++){
		if (x[i].sexo=='F'){
			cantF=+1;
			aux.push_back(x[i]);
		}
	}
	for (size_t i=0;i<x.size();i++){
		if (x[i].sexo=='M'){
			aux.push_back(x[i]);
		}
	}
	x=aux;
	return cantF;
}
int main() {
	vector<ficha> v(1);
	cout<<"Ingrese Nombre: "<<endl;
	int i=0;
	cin>>v[i].cliente;
	while(v[i].cliente!="fin"){
		cout<<"Ingrese DNI: "<<endl;
		cin>>v[i].DNI;
		cout<<"Ingrese EDAD: "<<endl;
		cin>>v[i].edad;
		cout<<"Ingrese SEXO: "<<endl;
		cin>>v[i].sexo;
		v.resize(v.size()+1);
		i++;
		cout<<"Ingrese Nombre: "<<endl;
		cin>>v[i].cliente;
	}
	int cantf=reordenar(v);
	cout<<"La cantidad de mujeres es: "<<cantf<<endl;
	for (size_t i=0;i<v.size();i++){
		cout<<v[i].cliente<<endl;
	}
	
	return 0;
}


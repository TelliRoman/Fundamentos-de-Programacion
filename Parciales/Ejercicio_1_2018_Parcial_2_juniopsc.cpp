#include <iostream>
#include <vector>
#include <tuple>
using namespace std;
struct Alumnos {
	string nombre;
	string localidad;
	int fecha;
};
tuple<Alumnos,Alumnos> mayormenor (vector<Alumnos> X){
	int mayor=0 ,menor =1000000000,posmayor,posmenor;
	for(size_t i=0;i<X.size();i++){
		if (X[i].fecha>mayor){
			mayor=X[i].fecha;
			posmayor=i;
		}
		if (X[i].fecha<menor){
			menor=X[i].fecha;
			posmenor=i;
		}
	}
	return make_tuple(X[posmayor],X[posmenor]);
}
	vector<Alumnos> busquedalocalidad (vector<Alumnos> x ,string localidad){
		vector<Alumnos> Deunalocalidad;
		int c=0;
		for(size_t i=0;i<x.size();i++){
			if (x[i].localidad==localidad){
				Deunalocalidad[c]=x[i];
				c++;
				Deunalocalidad.resize(Deunalocalidad.size()+1);
			}
		}
		return Deunalocalidad;
	}
int main() {
	vector<Alumnos> v;
	int i=0;
	cout<<"Ingrese su fecha de nacimiento: "<<endl;
	cin>> v[i].fecha;
	while (v[i].fecha!=0){
		cout<<"Ingrese el Nombre: "<<endl;
		cin>>v[i].nombre;
		cout<<"Ingrese su localidad: "<<endl;
		cin>>v[i].localidad;
		v.resize(v.size()+1);
		i++;
		cout<<"Ingrese su fecha de nacimiento: "<<endl;
		cin>> v[i].fecha;
	}
	for(size_t i=0;i<v.size();i++){
		int ano,mes,dia;
		ano=v[i].fecha/10000;
		mes=(ano&10000)/100;
		dia=ano%100;
		if (mes==8){
		cout<<"El mes de agosto nacio una persona el dia: "<<dia<<endl;	
		}
	}
	Alumnos mayor , menor;
	tie(mayor,menor) = mayormenor(v);
	cout<<"La persona de mayor edad es: "<<mayor.nombre<<endl;
	cout<<"Con una edad de: "<<mayor.fecha<<endl;
	cout<<"de la localidad: "<<mayor.localidad<<endl;
	cout<<"La persona de menor edad es: "<<menor.nombre<<endl;
	cout<<"Con una edad de: "<<menor.fecha<<endl;
	cout<<"de la localidad: "<<menor.localidad<<endl;
	
	cout<<"Ingrese uns localidad: "<<endl;
	string localidad1;
	vector<Alumnos> locales;
	locales =busquedalocalidad(v , localidad1);
	return 0;
}


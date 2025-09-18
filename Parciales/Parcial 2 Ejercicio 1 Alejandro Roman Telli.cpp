#include <iostream>
#include <vector>
using namespace std;
struct paciente{
	string  apellido, nombres, tel;
	int DNI; 
	char sexo; 
	string OS; 
	int edad; 
};
vector<paciente> nuevopaciente(paciente c,vector<paciente>v){
	v.resize(v.size()+1);
	v[v.size()-1]=v[v.size()-2];
	v[v.size()-2]=c;
	return v;
}
int pacientesinobra (vector<paciente>v){
	int sinobra=0;
	for(int i=0;i<v.size();i++){
		if(v[i].edad>60 and v[i].OS=="---" ){
		sinobra++;
		}
	}
	return sinobra;
}
int main(int argc, char *argv[]) {
	cout<<"Ingrese cuatos pacientes son; "<<endl;
	int n;
	cin>>n;
	vector<paciente>v(n);
	for(int i=0;i<v.size();i++){
		cout<<"Ingrese Apellido: "<<endl;
		cin>> v[i].apellido;
		cout<<"Ingrese Nombre: "<<endl;
		cin>> v[i].nombres;
		cout<<"Ingrese Telefono: "<<endl;
		cin>> v[i].tel;
		cout<<"Ingrese DNI: "<<endl;
		cin>> v[i].DNI;
		cout<<"Ingrese Sexo(M o F): "<<endl;
		cin>> v[i].sexo;
		cout<<"Ingrese OS: en caso de no---"<<endl;
		cin>> v[i].OS;
		cout<<"Ingrese Edad: "<<endl;
		cin>> v[i].edad;
	}
	cout<<"Ingrese nuevo paciente"<<endl;
	paciente c;
	cout<<"Ingrese Apellido: "<<endl;
	cin>> c.apellido;
	cout<<"Ingrese Nombre: "<<endl;
	cin>> c.nombres;
	cout<<"Ingrese Telefono: "<<endl;
	cin>> c.tel;
	cout<<"Ingrese DNI: "<<endl;
	cin>> c.DNI;
	cout<<"Ingrese Sexo(M o F): "<<endl;
	cin>> c.sexo;
	cout<<"Ingrese OS: en caso de no --- "<<endl;
	cin>> c.OS;
	cout<<"Ingrese Edad: "<<endl;
	cin>> c.edad;
	v=nuevopaciente(c,v);
	cout<<"Los pacientes mayores a 60 años y sin obra social son: "<<endl;
	int psinobra=pacientesinobra(v);
	cout<<psinobra;
	return 0;
}


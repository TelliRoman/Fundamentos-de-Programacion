#include <iostream>
#include <vector>
#include <tuple>
using namespace std;
struct postulante { 
	string alumno; 
	int cod, DNI, cant_aprob, cant_insuf;
	float prom;
};
float nocumple (vector<postulante> x){
	float nobeca=0;
	for (size_t i=0;i<x.size();i++){
		if (x[i].cant_aprob<=20 or x[i].cant_insuf>3){
			nobeca++;
		}
	}
	return nobeca/x.size();
}
tuple<int,int> mejorprom (vector<postulante> x){
	float mayor=0, segundomayor=0;
	int mejora, segundoa;
	for (size_t i=0;i<x.size();i++){
		if (x[i].cant_aprob>20){
			if (x[i].prom>mayor){
				segundomayor=mayor;
				mayor=x[i].prom;
				mejora=i;
			}else if(x[i].prom>segundomayor){
				segundomayor=x[i].prom;
				segundoa=i;
			}
		}
	}
	return make_tuple(mejora,segundoa);
}
int main() {
	cout<<"Ingrese la cantidad de postulantes: "<<endl;
	int n;
	cin>>n;
	vector<postulante> v(n);
	for (size_t i=0;i<v.size();i++){
		cout<<"Ingrese el codigo de alumno: "<<endl;
		int cod;
		cin>>cod;
		v[cod-1].cod;
		cout<<"Ingrese nombre y apellido: "<<endl;
		cin.ignore();
		getline(cin,v[cod-1].alumno);
		cout<<"Ingrese el DNI de alumno: "<<endl;
		cin>>v[cod-1].DNI;
		cout<<"Ingrese cantidad de materias aprob: "<<endl;
		cin>>v[cod-1].cant_aprob;
		cout<<"Ingrese cantidad materias insuficientes: "<<endl;
		cin>>v[cod-1].cant_insuf;
		cout<<"Ingrese promedio: "<<endl;
		cin>>v[cod-1].prom;
	}
	cout<<"Ingrese cantidad de examenes rendidos recientemente: "<<endl;
	int e;
	cin>>e;
	for (int i=0;i<e;i++){
		for (size_t j=0;j<v.size();j++){
			int codi;
			cout<<"Ingrese el codigo de alumno: "<<endl;
			cin>>codi;
			cout<<"Ingrese nota obtenida en el examen "<<i+1<<endl;
			int nota;
			cin>>nota;
			if (nota>6){
				v[codi-1].prom=(v[codi-1].prom*v[codi-1].cant_aprob+nota)/v[codi-1].cant_aprob+1;
				v[codi-1].cant_aprob=+1;
			}else {
				v[codi-1].cant_insuf=+1;
			}
		}
	}
	float nobeca=nocumple(v);
	cout<<"El % de alumnos fuera de la beca es: "<<nobeca<<endl;
	int mejora , segundoa;
	tie(mejora,segundoa)=mejorprom(v);
	cout<<"el mejor prom es del alumno; "<<v[mejora].alumno<<" DNI:"<<v[mejora].DNI<<endl;
	cout<<"cantidad de materias aprob: "<<v[mejora].cant_aprob<<" cantidad de materias insuf: "<<v[mejora].cant_insuf<<endl;
	cout<<"y con un prom de: "<<v[mejora].prom<<endl;
	
	cout<<"el segundo mejor prom es del alumno; "<<v[segundoa].alumno<<" DNI:"<<v[segundoa].DNI<<endl;
	cout<<"cantidad de materias aprob: "<<v[segundoa].cant_aprob<<" cantidad de materias insuf: "<<v[segundoa].cant_insuf<<endl;
	cout<<"y con un prom de: "<<v[segundoa].prom<<endl;
	return 0;
}


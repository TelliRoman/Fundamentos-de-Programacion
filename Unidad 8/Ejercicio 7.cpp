#include <iostream>
#include <algorithm>
using namespace std;
	
char calculo_condicion(int p1,int r1, int p2,int r2, int asist){
	int n1=max(p1,r1);
	int n2=max(p2,r2);
	if (n1>=80 and n2>=80 and asist>=80)return 'P';
	else if (n1>=50 and n2>=50 and asist>=60)return 'R';
	return 'L';
}
int main(int argc, char *argv[]) {
	int regulares=0,promocionados=0;
	cout<<"Cuantos alumnos son: ";
	int N;
	cin>>N;
	for (int i=0;i<N;++i){
		cout<<"Ingrese nombre: "<<endl;
		string nom;
		cin>> nom;
		cout<<"Ingrese sus notas de parcioales; "<<endl;
		int p1,r1,p2,r2,as;
		cin>>p1>>r1>>p2>>r2;
		cout<<"Ingrese su asistencia: "<<endl;
		cin>>as;
		if (calculo_condicion(p1,r1,p2,r2,as)=='P')promocionados++;
		else if (calculo_condicion(p1,r1,p2,r2,as)=='R')regulares++;
	}
	cout<<"La cantidad de alumnos regulares es: "<<regulares<<endl;
	cout<<"La cantidad de alumnos promocionados es: "<<promocionados<<endl;
	return 0;
}


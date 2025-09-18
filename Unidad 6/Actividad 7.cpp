#include <iostream>
#include <iomanip>
using namespace std;

int main(int argc, char *argv[]) {
	string nom1,nom2;
	int fe1,fe2;
	cout<<"Ingrese el primer nombre: "<<endl;
	cin>> nom1;
	cout<<"Ingrese la primera fecha: "<<endl;
	cin>> fe1;
	cout<<"Ingrese el segundo nombre: "<<endl;
	cin>> nom2;
	cout<<"Ingrese la segunda fecha: "<<endl;
	cin>> fe2;
	int anio=fe1/10000, anio2=fe2/10000;
	int dia=fe1%100, dia2=fe2%100;
	int mes=(fe1%10000)/100,mes2=(fe2%10000)/100;
	cout<<left<<setfill('.')<<setw(10)<<nom1<<": "<<right<<setfill('0')<<setw(2)<<dia<<"/"<<setw(2)<<mes<<"/"<<anio<<endl;	
	cout<<left<<setfill('.')<<setw(10)<<nom2<<": "<<right<<setfill('0')<<setw(2)<<dia2<<"/"<<setw(2)<<mes2<<"/"<<anio2<<endl;
	return 0;
}


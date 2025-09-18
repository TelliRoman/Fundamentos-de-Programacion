#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese el kilometraje que marca el odómetro justo antes de iniciar el viaje."<<endl;
    float kinicial,kfinal,k,consumonaf,naf;
	cin>>kinicial;
	cout<<"Ingrese el kilometraje que marca el odómetro al terminar el viaje."<<endl;
	cin>>kfinal;
	cout<<"Ingrese el consumo de nafta de su vehiculo: ";
	cin>>consumonaf;
	cout<<"Ingrese el precio de la nafta: ";
	cin>>naf;
	k=kfinal-kinicial;
	cout<<"Tiende un descuento y de que porcentaje es:"<<endl;
	string desc;
	float desc1;
	cin>>desc;
	cin>>desc1;
	if (desc=="si"){ cout<<"El viaje costo: "<<k*consumonaf*(naf*desc1);}
	else {cout<<"El viaje costo: "<<k*consumonaf*naf;}
	return 0;
}


#include <iostream>
#include <matrix>
using namespace std;

int main(int argc, char *argv[]) {
	matrix<float>empresa(10,12,0);
	int filial,mes,monto;
	cout<<"Ingrese la filial: "<<endl;
	cin>>filial;
	while(filial!=-1){
		cout<<"Ingrese la mes: "<<endl;
		cin>>mes;
		cout<<"Ingrese la monto: "<<endl;
		cin>>monto;
		empresa[filial][mes]=empresa[filial][mes]+monto;
		cout<<"Ingrese la filial: "<<endl;
		cin>>filial;
	}
	cout<<"Ingrese que filial quiere ver  el promedio: "<<endl;
	int nuevaprom,prom=0;
	cin>>nuevaprom;
	for(int j=0;j<3;j++){
			prom=prom+empresa[nuevaprom][j];
		}
	cout<<"El promedio mensual exportado en el primer trimestre del año para la filial "<<nuevaprom<<" es: "<<endl;
	cout<<prom/3;
	prom=0;
	for(int j=0;j<empresa.size(1);j++){
		prom=prom+empresa[3][j];
	}
	cout<<"el promedio de venta mensual para la filial 3 es: "<<endl;
	cout<<prom/empresa.size(1);

	for(int j=0;j<empresa.size(0);j++){
		cout<<"En la filial "<<j<<"se vendio: "<<empresa[j][9]<<"en el mes octubre."<<endl;
	}
	
	
	return 0;
}


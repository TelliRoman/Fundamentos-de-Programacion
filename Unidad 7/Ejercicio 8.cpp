#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese su fecha de nacimiento"<<endl;
	int fn , fv;
	cin>> fn;
	cout<<"Ingrese la fecha de votacion"<<endl;
	cin>>fv;
	cout<<"Su edad es "<<(fv-fn)/10000<<endl;
	if ((fv-fn)/10000>=18){cout<<" si puede votar";}
	else{ cout<<"NO vota";}
	return 0;
}


#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	float a,b,c;
	cout<<"Ingrese 3 numeros: "<<endl;
	cin>>a>>b>>c;
	if (a>b and a>c){cout<<"El mayor es "<<a;}
	else if (b>a and b>c){cout<<"El mayor es "<<b;}
	else cout<<"El mayor es "<<c;
	return 0;
}


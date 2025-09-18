#include <iostream>
#include <math.h>
using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese los coeficientes de un polinomio de grado 2"<<endl;
	int a,b,c;
	cin>>a;
	cin>>b;
	cin>>c;
	float raiz1=-b+sqrt(b*b-4*a*c),raiz2=+b+sqrt(b*b-4*a*c);
	cout<<raiz1<<raiz2;
		
	return 0;
}


#include <iostream>

using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese el radio de un circulo"<<endl;
	float radio;
	cin >> radio;
	float area;
	const float PI=3.14159265359;
	area=radio*radio*PI;
	float perimetro;
	perimetro=2*PI*radio;
	cout<<"El area del circulo es: "<<area<<" y el perimetro es:"<<perimetro;
	return 0;
}


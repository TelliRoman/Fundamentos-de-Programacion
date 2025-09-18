#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese un numero"<<endl;
	int n;
	cin>> n;

	if (n%2==0){cout<<"es par"<<endl;}
	else {if (n%5==0 or n%3==0){ cout<<"es multiplo de 5 o 3";}}
	
	return 0;
}


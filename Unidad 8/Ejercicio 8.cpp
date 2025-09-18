#include <iostream>
using namespace std;
int potencia(int base, int exponente){
	if (exponente==0) return 1;
	else return base*potencia(base,exponente-1);
}
int main(int argc, char *argv[]) {
	cout << potencia(2,2);
	return 0;
}


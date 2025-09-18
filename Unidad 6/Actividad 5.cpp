#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	cout<< "Ingrese valor en pies:";
	float pies;
	float metros;
	cin >> pies;
	metros=pies*0.3048;
	cout << "el valor en metros es:"<< metros;
	return 0;
}


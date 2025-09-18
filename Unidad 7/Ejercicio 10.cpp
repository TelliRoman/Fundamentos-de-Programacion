#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese un numero; "<<endl;
	int N;
	cin>>N;
	cout<<"a)De manera creciente"<<endl;
	cout<<"b)De manera decreciente"<<endl;
	string opcion;
	cin>>opcion;
	cout<<"Los pares son: "<<endl;
	if (opcion=="a"){
	for (int i=2;i<N;i+=2){
		cout<<i<<endl;
	}}
	else {
		if (N%2!=0)N=N-1;else N=N-2;
		for (int i=N;i>=2;i-=2){
		cout<<i<<endl;
	}}
	return 0;
}


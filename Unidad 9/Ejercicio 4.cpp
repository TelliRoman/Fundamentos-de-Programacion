#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char *argv[]) {
	int calif;
	cout<<"Ingrese calificacion: "<<endl;
	cin>>calif;
	vector<string>aprob;
	vector<string>desaprob;
	while(calif!=0){
		string nom;
		cout<<"Ingrese Nombre: "<<endl;
		cin>> nom;
		if (calif >= 6) {
			aprob.push_back(nom);
		}else desaprob.push_back(nom);
		cout<<"Ingrese calificacion: "<<endl;
		cin>>calif;
	}
	cout<<"Los aprobados son: "<<endl;
	for (string &x:aprob)cout<<x<<endl;
	cout<<"Los desaprobados son: "<<endl;
	for (string &x:desaprob)cout<<x<<endl;
	return 0;
}


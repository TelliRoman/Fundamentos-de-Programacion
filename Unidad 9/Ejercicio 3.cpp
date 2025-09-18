#include <iostream>
#include <vector>
using namespace std;
int busca_pos(vector<string>palabras,string palabrabuscar){
	int pos = 0;
	while(pos<palabras.size()and palabrabuscar>palabras[pos]) ++pos;
	return pos;
}
void inserta(vector<string>&palabras,string palabranueva, int pos){
	palabras.resize(palabras.size()+1);
	for (int i=palabras.size()-1;i>pos;--i){
		palabras[i]=palabras[i-1];
	}
	palabras[pos]=palabranueva;
}
int main(int argc, char *argv[]) {
	vector<string>palabras(5);
	cout<<"Ingrese las palabras: "<<endl;
	for(string &p:palabras)cin>>p;
	cout<<"Ingrese una nueva palabra: "<<endl;
	string nuevapalabra;
	cin>>nuevapalabra;
	int posicionpalabra=busca_pos(palabras,nuevapalabra);
	inserta(palabras,nuevapalabra,posicionpalabra);
	for(string &x: palabras)cout<<x<<endl;
	return 0;
}


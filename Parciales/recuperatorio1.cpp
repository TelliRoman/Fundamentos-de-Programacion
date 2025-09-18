#include <iostream>
#include <vector>
using namespace std;
struct libro{
	string titulo;
	string autor;
	string editorial;
	int ano_de_edicion;
	string isbn;
	string genero;
	int copias;
};
bool agregar_copia (vector<libro> &x,string isbn){
	for (size_t i=0;i<x.size();i++){
		if (x[i].isbn==isbn){
			x[i].copias=+1;
			return true;
	}
}
	return false;
}	
vector<libro>  libros_por_genero (vector<libro> x,string genero){
	vector<libro> Porgeneros;
	for (size_t i=0;i<x.size();i++){
		if (x[i].genero==genero){
			Porgeneros.push_back(x[i]);
		}
	}
	return Porgeneros;
}
int stock_libros (vector<libro> x, string titulo, string autor){
	int cant=0;
	for (size_t i=0;i<x.size();i++){
		if (x[i].titulo==titulo and x[i].autor==autor){
			cant=+x[i].copias;
		}
	}
	return cant;
}
int main() {
	cout<<"Cuantos libros hay: "<<endl;
	int n;
	cin>>n;
	vector<libro> v(n);
	for (size_t i=0;i<v.size();i++){
		cout<<"Ingrese el titulo: "<<endl;
		cin>> v[i].titulo;
		cout<<"Ingrese el autor: "<<endl;
		cin>> v[i].autor;
		cout<<"Ingrese el editorial: "<<endl;
		cin>> v[i].editorial;
		cout<<"Ingrese el ano de edicion: "<<endl;
		cin>> v[i].ano_de_edicion;
		cout<<"Ingrese el isbn: "<<endl;
		cin>> v[i].isbn;
		cout<<"Ingrese el genero: "<<endl;
		cin>> v[i].genero;
		cout<<"Ingrese la cantidad de copias disponebles: "<<endl;
		cin>> v[i].copias;
	}
	cout<<"Ingrese isbn del libro que quiera buscar: "<<endl;
	string isbn;
	cin>>isbn;
	agregar_copia(v,isbn);
	cout<<"Ingrese genero: "<<endl;
	string genero;
	cin>>genero;
	vector<libro> Porgeneros;
	Porgeneros=libros_por_genero(v,genero);
	cout<<"Ingrese Titulo: "<<endl;
	string titulo;
	cin>>titulo;
	cout<<"Ingrese Autor: "<<endl;
	string autor;
	cin>> autor;
	int cant;
	cant=stock_libros(v,titulo,autor);
	cout<<"Del libro "<<titulo<<" con el autor "<<autor<<" tiene "<<cant<<" cantidad de copias.";
	return 0;
}


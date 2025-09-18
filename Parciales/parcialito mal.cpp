#include <iostream>
using namespace std;
int cantpresueltos (float tiempo1,float tiempo2,float tiempo3){
	int presueltos=0;
	if (tiempo1!=-1) presueltos++;
	if (tiempo2!=-1) presueltos++;
	if (tiempo3!=-1) presueltos++;
	return (presueltos);
}
	int tiempototal (float tiempo1,float tiempo2,float tiempo3,int intentosfallidos){
		int ttotal=tiempo1+tiempo2+tiempo3+(intentosfallidos*15);
		if (tiempo1==-1) ttotal=tiempo2+tiempo3+(intentosfallidos*15);
		if (tiempo2==-1) ttotal=tiempo1+tiempo3+(intentosfallidos*15);
		if (tiempo3==-1) ttotal=tiempo1+tiempo2+(intentosfallidos*15);
		return (ttotal);
	}
int main(int argc, char *argv[]) {
	int N,cantint,cantint1,cantint2;
	cin>>N;
	for(int i=0;i<N;i++){
	cout<<"Ingrese el nombre del equipo"<<endl;
	string Nom;
	cin>>Nom;
	cout<<"Ingrese el tiempo del ejercicio"<<endl;
	float tiemp;
	cin>> tiemp;
	if (tiemp!=-1){
		cout<<"Ingrese los intentos fallidos "<<endl;
		cin >> cantint;
	}
	cout<<"Ingrese el tiempo segundo ejercicio"<<endl;
	float tiemp2;
	cin>> tiemp2;
	if (tiemp2!=-1){
		cout<<"Ingrese los intentos fallidos "<<endl;
		cin >> cantint1;
	}
	cout<<"Ingrese el tiempo tercer ejercicio"<<endl;
	float tiemp3;
	cin>> tiemp3;
	if (tiemp3!=-1){
		cout<<"Ingrese los intentos fallidos "<<endl;
		cin >> cantint2;
	}
	int intfallidos=cantint+cantint1+cantint2;
	cout<<"El equipo:"<<Nom<<" tuvo un tiempo de: "<<tiempototal(tiemp,tiemp2,tiemp3,intfallidos)<<endl;
	cout<<"y "<<cantpresueltos(tiemp,tiemp2,tiemp3)<<" problemas resueltos"<<endl;
	}
	return 0;
}


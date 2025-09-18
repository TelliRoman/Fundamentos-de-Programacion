#include <iostream>
#include <vector>
using namespace std;

int main(int argc, char *argv[]) {
	vector<int> Calif(3);
	for (size_t i=0;i<Calif.size();i++){
		cout<<"Ingrese la calificacion: "<<endl;
		cin>>Calif[i];
	}
	float suma=0;
	for(int x:Calif)suma+=x;
	float promedio=suma/Calif.size();
	for (size_t i=0;i<Calif.size();i++){
		if (Calif[i]>promedio){
			cout<<"Las notas mayores al promedio: "<<endl;
			cout<<Calif[i]<<endl;
		}
	}
	return 0;
}


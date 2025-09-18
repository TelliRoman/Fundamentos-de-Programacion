#include <iostream>
#include <vector>
using namespace std;
void reemplaza (vector<float>&v,float prom){
	for(int i=0;i<v.size();i++){
		if (v[i]>999){
			v[i]=prom;
		}
	}
}
float diferencia (vector<float>v){
	float mayor=0;
	float menor=100000,total;
	for(int i=0;i<v.size();i++){
		if (v[i]>mayor){
			mayor=v[i];
		}
		if (v[i]<menor){
			menor=v[i];
		}
	}
	total=mayor-menor;
	return total;
}

int main(int argc, char *argv[]) {
	cout<<"Ingrese cuantos datos tomados hubo: "<<endl;
	int n;
	cin>>n;
	vector<float>temp(n);
	cout<<"Ingrese las temperaturas: "<<endl;
	for (float &x:temp){
		cin>>x;
		cout<<endl;
	}
	int prom1y2=(temp[0]+temp[temp.size()-1])/2;
	reemplaza(temp,prom1y2);
	for (float &x:temp)cout<<x<<" ";
	int  dif;
	dif=diferencia(temp);
	cout<<"La diferencia entre la mayor y menor temperatura del período es: "<<endl;
	cout<<dif;
	
	return 0;
}


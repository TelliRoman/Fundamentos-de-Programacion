#include <iostream>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	cout<<"Ingrese los coeficientes "<<endl;
	float a,b,c,raiz1,raiz2,paren,partereal,partima;
	cin>>a>>b>>c;
	paren=(b*b-4*a*c);
	if (paren>0){
		raiz1=(-b+sqrt(paren))/(2*a);
		raiz2=(-b-sqrt(paren))/(2*a);
		cout<<raiz1<<" "<<raiz2;}
	else{partereal=-b/(2*a);
		 partima=sqrt(-paren)/(2*a);
		 cout<<partereal<<"+"<<partima<<"i"<<endl;
		 cout<<partereal<<"-"<<partima<<"i"<<endl;}
	
	return 0;
}


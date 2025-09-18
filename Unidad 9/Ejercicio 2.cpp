#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

int main(int argc, char *argv[]) {
	vector<int>N(5);
	for(size_t i=0;i<N.size();i++){
		N[i]=rand()%51+100;
	}
	for(int x:N) cout<<x<<" ";
	cout<<endl;
	cout<<"Ingrese dos valores: "<<endl;
	int m,p;
	cin>>m>>p;
	p=p-1;
	N.resize(N.size()+1);
	
	for(int i=N.size()-1;i>p;--i){
	  N[i]=N[i-1];
	}
	N[p]=m;
	for(int x:N)
		cout<<x<<" ";
	cout<<endl;
	return 0;
}


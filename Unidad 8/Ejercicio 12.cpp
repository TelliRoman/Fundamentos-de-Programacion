#include <iostream>
using namespace std;
int mcd(int a, int b){
	if (a>b) return mcd(a-b,b);
	if (b>a) return mcd(b-a,a);
	return b;
}
	
int main(int argc, char *argv[]) {
	cout<< mcd(10,20);
	return 0;
}


#include <iostream>
using namespace std;

int main(int argc, char *argv[]) {
	for(int i='A'; i<='Z';++i){
		char c=i;
		cout<< "El n en ASCII "<<i<<"="<<c <<endl;
	}
	for(int i='a'; i<='z';++i){
		char c=i;
		cout<< "El n en ASCII "<<i<<"="<<c <<endl;
	}
	return 0;
}


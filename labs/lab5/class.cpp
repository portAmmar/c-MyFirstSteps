#include <iostream>
#include <string>

using namespace std;

class Car {
	public:
		string brand;
		int model;
		string name;

		Car(string x, int y, string z){
			brand = x;
			model = y;
			name = z;
		}
		~Car(){
			delete brand;
			delete model;
			delete name;
		}
};

int main(){
	Car obj1("bmw", 1984, "moka");
	Car obj2("seat", 1984, "loka");
	cout << obj1.brand << " " << obj1.model << " " << obj1.name << "\n"; 
	return 0;
}

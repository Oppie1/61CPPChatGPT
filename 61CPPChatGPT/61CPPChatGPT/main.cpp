#include<iostream>
using namespace std;


template<class T>//"T" is a placehoder that lets this class work with any data type (int, double, ect.)
class Spunky {
public:
	Spunky(T x){//This constructor runs whenever we create a Spunky object with non-character value and prints remainder
		cout << x << " is not a character! " << endl;
}

};


template<>//"template<>" tells C++ we are about to describe a special case for a specific data type
class Spunky<char> {//This customized version activates only when the dta type is char, so we can respond differently
	//Notice how the class name stays the same-we are just swapping in a different implementation for characgters
public:
	Spunky(char x) {//Here we skip the generic "T" because we already know this version always receives a char
		cout << x << " is indeed a character! " << endl;
	}

};

int main() {
	//Angle brackets after the class name tell cz== wheich data type to plug into "T" (int, double, char)
	Spunky<int> obj(7);
	Spunky<double>obj2(3.14159);
	Spunky <char> obj3('q');
}

//Summary for the tutorial:
//1. When the template sees into or double, it uses the generic version with the "T" placeholder
//2. When the template sees char, it switches to the specialized version so we can print a different message
//3.This pattern is called template specialization and is handy whenever one data type needs unique behavior
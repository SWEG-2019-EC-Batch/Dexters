#include <iostream>
#include <string.h>

using namespace std;

int main () {
	
	// out of range
	
	//float prices [6] = {2,3};
//	for (int i =0; i < 10; i++)
//	{
//		cout << prices [i] << endl;
//	}
	
	
	char product [20];
	cout << sizeof (product) << endl;
	
	char studname [10] [30];
	cout << sizeof (studname) << endl; 
	
	char cityname;
	cout << sizeof (cityname) << endl;
	
	//char name = 'Addis Ababa science and technology';
//	cout << sizeof (name) << endl;
	

	string name = "Addis Ababa science and technology university";
	cout << sizeof (name) << endl;
	
	string name1 = "AASTU";
	cout << size (name1) << endl;
	
	char animal [20] = "Lion";
	cout << sizeof (animal) << endl;
	
	char A [4] = "ABC"; // is equl to - char [ ] = "ABC";
	char items [] = {'a', 'b', 'c', '\0'}; // must add '\0'
	cout << A << endl;
	cout << items<< endl;
	
	char item [6];
	strcpy (item, "Sugar");
	cout << item << endl;
	cout << sizeof (item) << endl;
	
	//first
	
	char product3 [50];

	cout << "Enter your product name: " ;
	cin >> product3 ;
	cout << "Your product is " << product3 << endl;
	
	// second

	cout << "Enter 2ed your product name: " ;
	cin.ignore ();
	cin.get(product3, 25) ;
	cout << "Your product is " << product3 << endl;
	
	//third
	
	cout << "Enter your 3rd product name: " ;
	cin.ignore ();
	cin.getline (product3, 45, '0');
	//cin >> product3 ;
	cout << "Your product is " << product3 << endl;
	
	
	
	return 0;
}

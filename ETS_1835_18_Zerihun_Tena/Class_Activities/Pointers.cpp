#include <iostream>
using namespace std;

int main () {
	
	int stu1;
	int stu2 [4];
	int stu3;
	
	cout <<& stu1 << endl;
	cout <<& stu3 << endl;
	cout <<& stu2 [0]<< endl;
	cout <<& stu2 [1]<< endl;
	
	int *ptr1 =& stu1;
	int *ptr2 =& stu3;
	int *ptr3 = stu2;
	
	cout << ptr1 << "\t" <<& stu1 << endl;
	cout << ptr2 << "\t" <<& stu3 << endl;
	cout << ptr3 << "\t" <<& stu2 << endl;
	cout << stu2 + 1 << "\t" <<& stu2 + 2 << endl;
	cout <<& stu1 << endl;
	cout << "Value = " << *ptr1 << endl;
	
	//it must be the same data type in variable and pointer
	
	float x;
	x = 24;
	float *ptr4 =& x;      //it must be float b/c x data type is float
	cout << ptr4 << endl;
	
	
	
	
	
	return 0;
}

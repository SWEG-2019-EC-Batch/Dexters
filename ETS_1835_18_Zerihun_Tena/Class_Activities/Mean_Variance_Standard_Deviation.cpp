#include <iostream>
using namespace std;

int main () {
	
	int n;
	float sum = 0, mean, var = 0, SD;
	
	cout << "Enter number of elements: ";
	cin >> n;
	
	float num [n];
	
	//for input
	for (int i = 0; i < n; i++)
	{
		cout << "Enter number " << i + 1 << " : ";
		cin >> num[i];
		
		sum += num[i];
	}
	
	//calculate mean
	mean = sum / n;
	
	//calculate variance
	for (int i = 0; i < n; i++)
	{
		var += pow(num[i] - mean, 2);
	}
	
	var = var / n;
	
	//calculate standarnd deviation
	 	SD = sqrt (var);
	 
	 
	cout << "Sum: " << sum << endl;
	cout << "Mean: " << mean << endl;
	cout << "Variance: " << var << endl;
	cout << "Standard Deviation: " << SD << endl;

	return 0;
}

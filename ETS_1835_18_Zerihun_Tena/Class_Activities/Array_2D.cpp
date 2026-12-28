#include <iostream>
using namespace std;

int main() {

    int row, column;
    cout << "entere row:";
    cin >> row;
    cout << "entere column :";
    cin >> column;

    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++) {
            cout << "*";
        }

        cout << endl;
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<=i; j++) {
            cout << "*";
        }

        cout << endl;
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++) {
            char ch = 'A';
            char ch1 = ch+i;
            cout << ch1 << " ";
        }

        cout << endl;
    }

    // 2D array
    
    //first declaration
    
    double game[2][3] = {{5,4},{2,1,7}};

    for(int i=0; i<2; i++) {
        cout << "row" << i+1 << "elements: ";

        for(int j=0; j<3; j++) {
            cout << game[i][j] << " ";
        }

        cout << endl;
    }
    
    //second declaration

    int matrix[][4] = {{4,5},{3},{4,5,6},{1,2,3,4}};

    for(int i=0; i<4; i++) {
        cout << "row" << i+1 << "elements: ";

        for(int j=0; j<4; j++) {
            cout << matrix[i][j] << " ";
        }

        cout << endl;
    }
    
    //third declaration
    
    int marks[][5] = {5,6,7,4,6,6,7};

    for(int i=0; i<2; i++){
        for(int j=0; j<5; j++) {
            cout << marks[i][j] << "  ";
        }

        cout << endl;
    }

    cout << sizeof(matrix[0]) << endl;


    return 0;
}

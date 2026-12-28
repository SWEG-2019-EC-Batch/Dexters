#include <iostream>
using namespace std;

int main() {

    // 1) DECLARATION WITHOUT INITIALIZATION
    int num[5];

    // 2) DECLARATION WITH INITIALIZATION
    int num1[5] = {10, 20, 30, 40, 50};

    // 3) DECLARATION WITHOUT SPECIFYING SIZE
    int num2[] = {10, 20, 30, 40, 50};

    // 4) INITIALIZE ALL ELEMENTS WITH ZERO
    int num3[5] = {0};

    // 5) INITIALIZE USING LOOP
    int num4[5];
    for(int i = 0; i < 5; i++) {
        num4[i] = (i + 1) * 10;
    }

    // 6) DIFFERENT DATA TYPES
    float mark[5];
    double price[5];
    char grade[5];

    // 7) ACCESS ARRAY ELEMENTS
    cout << num1[0] << endl;
    cout << num2[2] << endl;
    cout << num4[4] << endl;

    return 0;
}

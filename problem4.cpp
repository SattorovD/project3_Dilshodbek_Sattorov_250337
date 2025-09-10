#include <iostream>

using namespace std;

int problem4() {
    int a = 189;
    char b = 'B';
    float floatNumber = a/3;
    int decimalValue = static_cast<int>(b);
    float floatNumber1 = (a + static_cast<int>(b))/5;
    char character = (static_cast<int>(b) - ((a/10)-1));
    cout << floatNumber << endl;
    cout << decimalValue << endl;
    cout << floatNumber1 << endl;
    cout << character << endl;

    return 0;
}


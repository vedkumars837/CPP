#include <iostream>
using namespace std;

void change(int &x) {
    x = 50;
}

int main() {
    int a = 10;
    int b = 30;

    change(a);
    cout << a<< endl;
    
    change(b);
    cout << b<< endl;

    return 0;
}
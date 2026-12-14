#include <iostream>
using namespace std;

int a = 50;
void change(int &x = a) {
}

int main() {
    
    int b = 30;    
    change(a);
    cout << a<< endl;
    
    change(b);
    cout << b<< endl;

    return 0;
}
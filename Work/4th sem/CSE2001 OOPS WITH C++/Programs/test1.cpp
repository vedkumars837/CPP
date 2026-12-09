#include <iostream>

using namespace std;

int main(){

    int n1 , n2;
    cout <<"enter n1: ";
    cin >> n1;
    cout <<"enter n2: ";
    cin >> n2;




    if (n1 > n2){
        cout << n1 <<endl;
    }
    else if (n1 < n2){
        cout << n2 <<endl;
    }
    else {
        cout << n1 << " " << n2<<endl;
    }

    return 0;
}
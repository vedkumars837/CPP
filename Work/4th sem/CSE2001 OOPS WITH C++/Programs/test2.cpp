#include <iostream>

using namespace std;

int main(){

    int n1 , n2 ,n3;
    cout <<"enter n1: ";
    cin >> n1;
    cout <<"enter n2: ";
    cin >> n2;
    cout <<"enter n3: ";
    cin >> n3;




    if (n1 > n2 && n1 > n3){
        cout << n1 <<endl;
    }
    else if (n1 > n2 && n1 <n3){
        cout << n3 <<endl;
    }
    
    else if (n1 < n2 && n2 >n3){
        cout << n2 <<endl;
    }
    else if (n1 < n2 && n2 <n3){
        cout << n3 <<endl;
    }
    

    return 0;
}
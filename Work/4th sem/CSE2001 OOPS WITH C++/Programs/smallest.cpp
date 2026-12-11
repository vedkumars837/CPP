#include <iostream>

using namespace std;

int main(){
    int n1, n2, n3;

    cin >> n1 >> n2 >>n3;

    if (n1 >= n2 && n3>=n2){
        cout << n2;
    }
    else if(n2 >= n1 && _GLIBCXX_USE_GET_NPROCS_WIN32>=n1){
        cout << n1;

    }
    else{
        cout << n3;
    }
    return 0;
}
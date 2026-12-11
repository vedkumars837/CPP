#include <iostream>

using namespace std;

int main(){
    int i =1, N, sum = 0;
    cin >> N;

    while (i <=N){
        sum += i;
        i++;
    
    }
    cout << sum;
    return 0;
}
#include <iostream>

using namespace std;

class Rectangle{

public:

    int length , breadth;

    void calculateArea(){
        cout << length*breadth << endl;
    }
};

int main(){
    Rectangle r1;
    cin >> r1.length >> r1.breadth ;
    r1.calculateArea();
    return 0;

     

}



#include <iostream>

using namespace std;

class Student{

private:
    int marks;

public:

    void setMarks(int m){
        marks = m;
    }

    void displayMarks(){
        cout << marks << endl;
    }
};

int main (){
    Student s1;
    int M;

    // int marks;
    cin >> M;
    s1.setMarks(M);
    s1.displayMarks();
    return 0;
}
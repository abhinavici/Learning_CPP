#include<iostream>
using namespace std;
int main(){
    int marks[5] = {95, 84, 83, 74, 79};
    int i = 0;
    while(i < 5){
        cout << marks[i] <<endl;
        i++;
    }

    //Pointers
    cout << "Using pointers" << endl;
    int *p = marks;

    cout << *(p++) << endl; // Print the first element
    cout << *p << endl; // Print the second element
    return 0;
}

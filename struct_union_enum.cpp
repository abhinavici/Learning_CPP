#include<iostream>
using namespace std;

// struct employee
// {
//     int empId;
//     char favChar;
//     int ageYears;
//     int expYears;
// };

typedef struct employee
{
    int empId;
    char favChar;
    int ageYears;
    int expYears;
} ep;

union money {
    float dollar;
    float pound;
    float euro;
    float rupee; 
};


int main(){
    // ep E2;
    // struct employee E1;
    // E1.ageYears = 27;
    // E2.ageYears = 24;

    // cout<< "The age of employee E1 is " << E1.ageYears <<" years"<< endl;
    // cout<< "The age of employee E2 is " << E2.ageYears <<" years"<< endl;

    union money forVehicle;
    // forVehicle.dollar = 1000;
    forVehicle.rupee = 94000;

    cout<< "Price of Vehicle: "<< forVehicle.dollar <<endl;


    return 0;
}

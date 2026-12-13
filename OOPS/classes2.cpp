#include<iostream>
using namespace std;

class Employee {
    private:
        int id;
        static int count;
        int salary;
    public:
        void setdata(void){
            cout<< "Enter the Id "<<endl;
            cin>>id;
            count++;
        };
        void getdata(void){
            cout<<"The id of this employee is "<< id<<" And this is "<<count<<"th employee"<<endl;
        }
        int empId;
        int age;
        int parkingNumber;

};
int Employee::count;
int main(){
    Employee Thor;
    // int Thor_employee_count;
    Thor.setdata();
    Thor.setdata();
    Thor.getdata();
    return 0;
}
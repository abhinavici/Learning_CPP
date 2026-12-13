#include<iostream>
using namespace std;

class student {
    string roll;
    string name;
    string phone_number;
    string subject;
    string course;
    string branch;
    string semester;

    public:

    student(){
        roll = name = subject = course = branch = semester = "Unknown";
        phone_number = "0000000000";
    }
    student(string n){
        roll = n;
    }
    student(const student &s1){
        roll = s1.roll;
        name = s1.name;
        phone_number = s1.phone_number;
        subject = s1.subject;
        course = s1.course;
        branch = s1.branch;
        semester = s1.semester;
    }

    void assign(){
        cout<<"Enter the name, phone number, subject, course, branch, semester respectively"<<endl;
        cin>>name>>phone_number>>subject>>course>>branch>>semester;
    }

    void display(){
        cout<<"Student's Roll No. : "<<roll<<", Name : "<<name<<endl;
        cout<<"Course : "<<course<<", Branch : "<<branch<<", Semester : "<<semester<<endl;
        cout<<"Phone Number : "<<phone_number<<endl;
    }
};
int main(){

    student s1("0001");
    // s1.assign();
    s1.display();

    student s2(s1);
    cout<<"Details of the copied student object are : "<<endl;
    s2.display();

    student s3;
    cout<<"Details of the default student object are : "<<endl;
    s3.display();


    return 0;
}

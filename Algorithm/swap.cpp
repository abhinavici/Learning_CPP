#include<iostream>
using namespace std;
void swap(int *x,int *y){
    cout<<"'swap' function is running.."<<endl;
    int temp =*x;
    *x=*y;
    *y=temp;
}
int main(){

    int num[] = {3,6,9,12,15};
    swap(&num[1],&num[2]);
    
    cout<<"Your array is: ";
    for(int i=0; i<5;i++){
        cout<<num[i];

        if(i<4){
            cout<<", ";
        }
    }
    
    return 0;
}
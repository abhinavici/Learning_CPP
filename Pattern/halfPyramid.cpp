#include<iostream>
using namespace std;
int main(){
    int h;
    cout<<"Enter the height of the half pyramid: "<<endl;
    cin>>h;
    for(int i=0;i<h;i++){
        for(int j=0;j<h;j++){
            if(j<h-i-1){
                cout<<" ";
                continue;
            }
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
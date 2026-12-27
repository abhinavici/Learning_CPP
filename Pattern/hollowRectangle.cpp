#include<iostream>
using namespace std;
int main(){
    int l,b;
    cout<<"Enter length and Width of rectangle: "<<endl;
    cin>>l>>b;
    for(int i=0;i<b;i++){
        if(i==0||i==b-1){
            for(int j=0;j<l;j++){
                cout<<"*";
            }
            cout<<endl;
            continue;
        }
        for(int j=0;j<l;j++){
            if(j==0||j==l-1){
                cout<<"*";
                continue;
            }
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}
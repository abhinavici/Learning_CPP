#include<iostream>
using namespace std;
int main(){
    int h;
    cout<<"Enter the height of the butterfly: "<<endl;
    cin>>h;
    for(int i=0;i<h;i++){
        if(i<h/2){
            for(int j=0;j<h;j++){
                if(j>=h-i-1||j<=i){
                    cout<<"*";
                    continue;
                }
                cout<<" ";
                
            }
            cout<<endl;
            continue;
        }
        for(int j=0;j<h;j++){
            if(j>i-1||j<h-i){
                    cout<<"*";
                    continue;
            }
                cout<<" ";
        }
        cout<<endl;        
    }
    return 0;
}
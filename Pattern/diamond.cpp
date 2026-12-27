#include<iostream>
using namespace std;
int main(){
    int h;
    cout<<"Enter the height of diamond: ";
    cin>>h;
    cout<<endl;
    for(int i=0;i<h;i++){
        if(i<h/2){
            for(int j=0;j<h/2+i;j++){
                if(j<h/2-i){
                    cout<<" ";
                    continue;
                }
                cout<<"*";
            }
            cout<<endl;
            continue;
        }

        for(int j=0;j<h-i+h/2;j++){
            if(j<i-h/2){
                cout<<" ";
                continue;
            }
            cout<<"*";
        }
        cout<<endl;
    }

    return 0;
}
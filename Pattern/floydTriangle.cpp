#include<iostream>
using namespace std;
int main(){
    int h;
    cout<<"Enter the height of the triangle: "<<endl;
    cin>>h;
    int count=1;
    for(int i=0;i<h;i++){
        for(int j=0;j<i+1;j++){
            if(count<=9){
                cout<<" ";
            }
            cout<<" "<<count;
            count++;
        }
        cout<<endl;
    }

    return 0;
}
#include<iostream>
using namespace std;

void swap(int *x,int *y){
    int temp =*x;
    *x=*y;
    *y=temp;
}

int main(){
    cout<<"How many number you want to enter: ";
    int n;
    cin>>n;
    int num[n];
    cout<<"Enter "<<n<<" number to sort."<<endl;
    for(int i=0; i<n;i++){
        cin>>num[i];
    }
    cout<<"You entered: "<<endl;
    for(int i=0; i<n;i++){
        cout<<num[i];

        if(i<n-1){
            cout<<", ";
        }
    }

    //Selection sort algorithm: 
    for(int i=0;i<n;i++){
        int smallest=i;
        for(int j=i+1; j<n; j++){
            if(num[smallest]>num[j]){
                smallest = j;
            }

        }
        swap(&num[i],&num[smallest]);
    }

    cout<<"\nSorted array is : "<<endl;
    for(int i=0; i<n;i++){
        cout<<num[i];

        if(i<n-1){
            cout<<", ";
        }
    }
    
    return 0;
}
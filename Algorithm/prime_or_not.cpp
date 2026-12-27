#include<iostream>
#include<cmath>
using namespace std;
int main(){
    unsigned long long n;
    double root_n;
    root_n = sqrt(n); 
    bool isPrime=true;
    cout<<"Enter the number to check whether it is prime: ";
    cin>>n;
    if(n<2){
        cout<<"Please enter a Valid number.";
        return 1;
    }

    // int count=0;
    // for(int i=2;i<=n/2;i++){
    //     count++;
    //     if(n%i==0){
    //         cout<<"Number is not a prime\n";
    //         isPrime=false;
    //         break;
    //     }
    // }
    // if(isPrime){
    //     cout<<"Number is a prime";
    // }

    int count=0;
    for(int i=2;i<=int(root_n);i++){
        count++;
        if(n%i==0){
            cout<<"Number is not a prime.\n";
            isPrime=false;
            break;
        }
    }
    if(isPrime){
        cout<<"Number is a prime.";
    }


    cout<<"\nIteration taken: "<<count<<endl;

    return 0;
}



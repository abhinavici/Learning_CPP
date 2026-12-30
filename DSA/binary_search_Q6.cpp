//Finding square root of a number (Truncated to integer) and then to some decimal places!!
#include<iostream>
using namespace std;

unsigned long long int square_root(int num);
double morePrecision(unsigned long long int num,int precision,unsigned long long int tempSol);

int main(){
    unsigned long long int num;
    cout<<"Enter the number to find square root: ";
    cin>>num;
    unsigned long long int tempSol= square_root(num);
    // int precision;
    // cout<<"\nEnter precision: ";
    // cin>>precision;

    cout<<"\nPrecised square root is "<<morePrecision(num,4,tempSol);

    return 0;
}

unsigned long long int square_root(int num){
    unsigned long long int s=0,e=num,ans=-1;
    unsigned long long int mid=s+(e-s)/2;
    while(s<=e){
        unsigned long long int mid_sqr=mid*mid;
        if(mid_sqr==num){
            return mid;
        }

        if(mid_sqr>num){
            e=mid-1;
        }
        else{
            ans=mid;
            s=mid+1;            
        }
        mid=s+(e-s)/2;
    }
    return ans;

}

double morePrecision(unsigned long long int num,int precision,unsigned long long int tempSol){
    double factor=1;
    long double ans=tempSol;
    for(int i=0;i<precision;i++){
        factor=factor/10;
        for(long double j=ans;j*j<num;j=j+factor){
            ans=j;
        }      
    }
    return ans;    
}
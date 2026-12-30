//Finding square root of a number (Truncated to integer) and then to some decimal places!!
#include<iostream>
using namespace std;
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

int main(){
    unsigned long long int num;
    cout<<"Enter the number to find square root: ";
    cin>>num;

    cout<<"Square root is(Integer): "<< square_root(num);

    return 0;
}
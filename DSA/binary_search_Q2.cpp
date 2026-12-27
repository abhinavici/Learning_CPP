//Peak of mountain Array
#include<iostream>
using namespace std;
int peak_element(int arr[],int size){
    int start=0,end=size-1;
    int mid=start +(end-start)/2,count=0;

    while(start<=end){
        if(arr[mid]>arr[mid+1]&&arr[mid]>arr[mid-1]&&mid!=0){
            cout<<"Number of iterartions: "<<count<<endl;
            return mid;
        }
        else if(arr[mid]<arr[mid+1]){//Left
            start=mid+1;       
        }
        else if(arr[mid]>arr[mid+1]){//Right
            end=mid-1;
        }

        mid=start +(end-start)/2;
        count++;
    }
    return -1;

}

int main(){
    int mountain[]={3,4,5,6,7,9,10,13,17,6,4,2,1};
    // int mountain[]={4,5};
    int size=sizeof(mountain)/sizeof(mountain[0]);

    cout<<peak_element(mountain,size);
    return 0;
}
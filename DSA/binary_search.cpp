#include<iostream>
using namespace std;
int binary_search(int arr[],int size,int key){
    int start=0,end=size-1;
    int mid = start + (end-start)/2;

    while(start<=end){
        if (arr[mid]==key){
            return mid;
        }

        //Search Right
        if(arr[mid]<key){
            start=mid+1;
        }

        //Search Left
        if(arr[mid]>key){
            end=mid-1;
        }

        mid = start + (end-start)/2;

    }

    return -1;

}
int main(){
    int even[] = {2,4,7,9,13,15,16,17,21,26,28,32,36,37};
    int odd[] = {4,7,9,12,16,19,22,25,26,29,33,35,37};
    int key=0;
    cout<<"Enter the number to search: ";
    cin>>key;

    int position_of_key_in_array = binary_search(even,sizeof(even)/sizeof(even[0]),key);
    cout<<endl<<position_of_key_in_array;

    
    return 0;
}
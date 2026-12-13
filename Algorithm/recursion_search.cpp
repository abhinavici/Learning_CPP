#include<iostream>
using namespace std;

bool recursion_search(const int arr[],int size,int a){
    int middle=size/2;
    if(arr[middle]==a){
        return 1;
    }
    if(middle==0){
        return 0;
    }
    else if(arr[middle]>a){
        //search left half
        int new_arr[middle];
        for(int i=0; i<size/2;i++){
            new_arr[i]=arr[i];
        }
        int new_arr_size= sizeof(new_arr)/sizeof(new_arr[0]);
        recursion_search(new_arr,new_arr_size,a);
    }

    else if(arr[middle]>a){
        //search right half
        int new_arr[middle];
        for(int i=0; i<size/2;i++){
            new_arr[i]=arr[i+1+size/2];
        }
        int new_arr_size= sizeof(new_arr)/sizeof(new_arr[0]);
        recursion_search(new_arr,new_arr_size,a);
    }

}


int main(){
    int arr[] = {1,3,5,8,11,14,17,21,24,27,32};
    int size = sizeof(arr)/sizeof(arr[0]),to_find;
    cout<<"Enter the number to find: ";
    cin>>to_find;
    if(recursion_search(arr,size,to_find)){
        cout<<"The number "<<to_find<<" is present in the array."<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
    return 0;
}
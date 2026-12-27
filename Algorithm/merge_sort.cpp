#include<iostream>
using namespace std;
void merge_sort(int arr[],int size){
    if(size<=1){
        return;
    }
    else{
        //sort left half
        int arr_left[size/2];
        for(int i=0; i<size/2;i++){
            arr_left[i]=arr[i];
        }
        merge_sort(arr_left,size/2);

        //sort right half
        // if(size%2==0){
        //     int arr_right[size/2];                    
        // }
        // else{
        //     int arr_right[size/2+1];

        // }
        int arr_right[size - int(size/2)];
        for(int i=size/2; i<size;i++){
            arr_right[i-size/2]=arr[i];
        }
        merge_sort(arr_right,size - size/2);
    }
}

int main(){
    int arr[] = {5, 2, 8, 1, 9};
    int size = sizeof(arr) / sizeof(arr[0]);

    merge_sort(arr,size);
    cout<<"You sorted Array is: "<<endl;
    for(int i=0; i<size;i++){
        cout<<arr[i];

        if(i<size-1){
            cout<<", ";
        }
    }
    return 0;
}
//To search in a rotated sorted array
#include<iostream>
using namespace std;

int pivot_of_array(int arr[],int size);
int binary_search_rotated_sorted(int arr[],int size,int key);
// int binary_search_for_pivot(int arr[],int size,int key);

int main(){
    // int arr[]={7,8,9,12,1,3,4,5};
    int arr[]={1,2,3,4,5,6};
    int size=sizeof(arr)/sizeof(arr[0]);
    int key;

    cout<<"Enter the number to search: "<<endl;
    cin>>key;

    cout<<"The position of the number "<<key<<" in the array: "<<binary_search_rotated_sorted(arr,size,key)<<".\n";

    // cout<<binary_search(sorted_arr,size,3);

    // cout<<pivot_of_array(arr,size);


    return 0;
}

int pivot_of_array(int arr[],int size){
    if(arr[0] <= arr[size-1]) return 0;   // not rotated

    int s=0,e=size-1;
    int mid=s+(e-s)/2;

    while(s<e){
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }else{
            e=mid;
        }
        mid=s+(e-s)/2;
    }
    return s;
}

int binary_search_rotated_sorted(int arr[],int size,int key){
    int pivot=pivot_of_array(arr,size);
    int s,e;

    if(key >= arr[pivot] && key <= arr[size-1]){
        s = pivot, e = size-1;
    }else{
        s = 0, e = pivot-1;
    }

    int mid=s+(e-s)/2;
    while(s<=e){
        if(key==arr[mid]){
            return mid;
        }
        else if(key<arr[mid]){
            e=mid-1;
        }
        else{
            s=mid+1;
        }
        mid=s+(e-s)/2;
    }
    return -1;

}

// int binary_search_for_pivot(int arr[],int size,int key){
//     int pivot=pivot_of_array(arr,size);

//     if(key>arr[0]){
//         int arrNew[pivot];
//         for(int i=0;i<pivot;i++){
//             arrNew[i]=arr[i];
//         }
//         return binary_search(arrNew,pivot,key);
//     }else{
//         int arrNew[size-pivot];
//         for(int i=0;i<size-pivot;i++){
//             arrNew[i]=arr[pivot+i];
//         }
//         return pivot+binary_search(arrNew,size-pivot,key); 
//     }

// }

// int binary_search(int arr[],int size,int key){
//     int s=0,e=size-1;
//     int mid=s+(e-s)/2;
//     while(s<=e){
//         if(key==arr[mid]){
//             return mid;
//         }
//         else if(key<arr[mid]){
//             e=mid-1;
//         }
//         else{
//             s=mid+1;
//         }
//         mid=s+(e-s)/2;
//     }
//     return -1;

// }
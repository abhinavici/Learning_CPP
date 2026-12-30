//Finding pivot of a sorted and rotated array!
#include<iostream>
using namespace std;

int pivot_of_array(int arr[],int size){
    int s = 0;
    int e = size - 1;
    int mid = s + (e - s) / 2;

    while (s < e) {

        if (arr[mid] >= arr[0]) {
            s = mid + 1;
        } else {
            e = mid;
        }
        mid = s + (e - s) / 2;
    }
    return s;

}
int main(){
    int arr[]={1,2,3,4,5};
    int size= sizeof(arr)/sizeof(arr[0]);
    cout<<"Position of pivot element in array is " <<pivot_of_array(arr,size);


    return 0;
}


//I tried
// int pivot_of_array(int arr[],int size){
//     int s=0,e=size-1;
//     int mid=s+(e-s)/2;

//     while(s<e){
//         if(arr[s]>arr[s+1]){
//             return s+1;
//         }
//         else if(arr[mid]<arr[s]){
//             e=mid;
//         }
//         else if(arr[mid]>arr[s]){
//             s=mid;
//         }
//         mid=s+(e-s)/2;
//     }
//     return -1;
// }
//To find first and last occurence of a particular element in array.
#include<iostream>
using namespace std;
int binary_search_first_O(int arr[],int size,int key){
    int start=0,end=size-1;
    int mid = start + (end-start)/2;
    int ans=-1;

    while(start<=end){
        if(arr[mid]==key){
            ans=mid;
            end=mid-1;
        }
        else if(arr[mid]<key){//Search Right
            start=mid+1;            
        }
        else if(arr[mid]>key){//Search Left
            end=mid-1;
        }
        mid = start + (end-start)/2;
    }

    return ans;

}

int binary_search_last_O(int arr[],int size,int key){
    int start=0,end=size-1;
    int mid = start + (end-start)/2;
    int ans=-1;

    while(start<=end){
        if(arr[mid]==key){
            ans=mid;
            end=mid-1;
        }
        else if(arr[mid]<key){//Search Right
            start=mid+1;            
        }
        else if(arr[mid]>key){//Search Left
            end=mid-1;
        }
        mid = start + (end-start)/2;
    }

    return ans;

}

int main(){
    int even[] = {2,4,7,9,13,15,16,17,17,17,17,32,36,37};
    int odd[] = {4,7,9,12,16,19,22,25,26,29,33,35,37};
    int key=0;
    cout<<"Enter the number to search: ";
    cin>>key;

    cout<<"First Occurence is at Index: "<<binary_search_first_O(even,sizeof(even)/sizeof(even[0]),key)<<endl;
    cout<<"Last Occurence is at Index: "<<binary_search_last_O(even,sizeof(even)/sizeof(even[0]),key)<<endl;

    
    return 0;
}

//Already Tried 
// if (arr[mid]==key){
//             //looking left side 
//             int i=1;
//             while(arr[mid-i]==key){
//                 i++;
//             }
//             cout<<mid-i+1;

//             //looking left side 
//             int j=1;
//             while(arr[mid+j]==key){
//                 j++;
//             }
//             cout<<" "<<mid+j-1<<endl;

//             return 1;
// }
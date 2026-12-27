#include<iostream>
#include<string>
using namespace std;

string input_string_for_array_of_number(){
    cout<<"Enter the string of numbers to make it into array (Only enter numbers separated by ','): "<<endl;
    string str;
    cin>>str;
    return str;
}
void string_to_array(string s, int arr[], int size){
    int j=0;
    for(int i=0;s[i]!='\0' && j<size;i++){
        string num_string="";
        while(s[i]!=',' && s[i]!='\0' && s[i]!=' '&& j<size){
            num_string+=s[i];
            i++;
        }
        arr[j]=int(stoi(num_string));
        j++;
    }

}

int main(){
    int n;
    cout<<"Enter the number of elements in the array: "<<endl;
    cin>>n;
    int arr[n];
    // int size=sizeof(arr)/sizeof(arr[0]);
    string str = input_string_for_array_of_number();
    string_to_array(str,arr,n);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    
    return 0;
}
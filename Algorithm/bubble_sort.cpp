#include <iostream>
using namespace std;

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    cout << "How many number you want to enter: ";
    int n;
    cin >> n;
    int num[n];
    cout << "Enter " << n << " number to sort: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> num[i];
    }
    cout << "You entered: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << num[i];

        if (i < n - 1)
        {
            cout << ", ";
        }
    }

    // Bubble sort Algorithm:
    int no_of_iteration_outer=0,no_of_iteration_inner=0;
    for (int j = 0; j < n - 1; j++ )
    {
        int count=0;
        for (int i = 0; i < n -j - 1; i++)
        {
        
            if (num[i] > num[i + 1])
            {
                swap(&num[i], &num[i + 1]);
                count++;
            }
            no_of_iteration_inner++;

        }
        no_of_iteration_outer++;
        if (count==0){
            break;
        }

    }

    cout<<"\nSorted array is : "<<endl;
    for(int i=0; i<n;i++){
        cout<<num[i];

        if(i<n-1){
            cout<<", ";
        }
    }
    cout<<"\nNumber of inner iteration: "<<no_of_iteration_inner<<endl;
    cout<<"Number of outer iteration: "<<no_of_iteration_outer<<endl;
    return 0;
}
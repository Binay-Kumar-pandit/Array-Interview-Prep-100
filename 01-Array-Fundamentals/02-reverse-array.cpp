#include <iostream>
using namespace std;

int main()
{
    int arr[]={1,2,3,4,5,6,7};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0; i<n; i++){
        cout<<arr[i];
    }
    cout<<"\nReverse process started!\n";
    for(int i=0; i<n/2; i++){
        int temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
    }
    cout<<"\nArray reversed :\n";
    for(int i=0; i<n; i++){
        cout<<arr[i];
    }
    return 0;
}

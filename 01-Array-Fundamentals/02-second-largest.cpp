#include <iostream>
#include<climits>
using namespace std;

int main()
{
    int arr[]={1,2,3,4,5,6,7};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"Given Array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i];
        cout<<", ";
    }
    cout<<"\nFinding second largest!\n";
    int flargest=INT_MIN;
    int seclargest=flargest;
    for(int i=0; i<n; i++){
        if(flargest<arr[i]){
            seclargest=flargest;
            flargest=arr[i];
        }
        else if(arr[i] > seclargest && arr[i] < flargest) {
            seclargest = arr[i];
        }
    }
    
    cout<<"First largest is:"<<flargest;
    cout<<"\nSecond largest is:"<<seclargest;
    return 0;
}

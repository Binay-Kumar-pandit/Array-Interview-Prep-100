#include <iostream>
#include <climits>
using namespace std;
int main() {
    int arr[]={3,2,1,4,5,6,10,0};
    int max=INT_MIN;
    int min=INT_MAX;
    for(int i=0; i<sizeof(arr)/sizeof(arr[0]); i++){
        max<=arr[i]?max=arr[i]:max;
        min>=arr[i]?min=arr[i]:min;
    }

    cout << "maximum number is :"<<max<<"\nminimum number is :"<<min;
    return 0;
}

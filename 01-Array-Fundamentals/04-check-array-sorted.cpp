
#include <iostream>
using namespace std;

class issorted {
public:
    static void checksorted(int arr[], int n) {
        bool asc = true, desc = true;

        for (int i = 0; i < n - 1; i++) {
            if (arr[i] > arr[i + 1]) {
                asc = false;
            }

            if (arr[i] < arr[i + 1]) {
                desc = false;
            }
        }

        if (asc || desc) {
            cout << "Array is sorted" << endl;
        } else {
            cout << "Array is not sorted." << endl;
        }
    }

    static void main() {
        int n;

        cout << "Total number of elements:";
        cin >> n;

        int arr[n];

        for (int i = 0; i < n; i++) {
            cout << "Enter " << (i + 1) << "th element:";
            cin >> arr[i];
        }

        cout << "Checking array is sorted or not..\n" << endl;

        checksorted(arr, n);

        for (int i = 0; i < n - 1; i++) {
            if (!(arr[i] <= arr[i + 1])) {
                cout << "Your array is not sorted." << endl;
                return;
            }
        }

        cout << "Your array is sorted." << endl;
    }
};

int main() {
    issorted::main();
    return 0;
}


#include <iostream>
using namespace std;

class RemoveDuplicates {

public:
    static int removeDuplicates(int arr[], int n) {

        if (n == 0) {
            return 0;
        }

        int i = 1;

        for (int j = 1; j < n; j++) {

            if (arr[j] != arr[j - 1]) {
                arr[i] = arr[j];
                i++;
            }
        }

        return i;
    }
};

int main() {

    int arr[] = {1, 2, 3, 3, 4, 4, 5, 5, 6, 6, 6, 7, 8, 99, 9, 9, 9};

    int n = sizeof(arr) / sizeof(arr[0]);

    int size = RemoveDuplicates::removeDuplicates(arr, n);

    for (int i = 0; i < size; i++) {
        cout << arr[i] << endl;
    }

    return 0;
}

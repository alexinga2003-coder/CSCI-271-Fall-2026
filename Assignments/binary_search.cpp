/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main() {
    const int SIZE = 8;
    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88};

    int target;
    cout << "Enter a number to search for: ";
    cin >> target;

    int low = 0;
    int high = SIZE - 1;
    int foundIndex = -1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target) {
            foundIndex = mid;
            break;
        }
        else if (arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << target << " found at index "
             << foundIndex << endl;
    }
    else {
        cout << target << " not found" << endl;
    }

    return 0;
}

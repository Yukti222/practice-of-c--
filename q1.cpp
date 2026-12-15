//You are given an integer array. Scan it from left to right. Consider the first element whose value is encountered for the
//second time. Return the difference between the current index and that value's first-occurrence index. If no value repeats,
//return -1.


#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int ans = -1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[j] == arr[i]) {
                ans = i - j; 
                break;      
            }
        }
        if (ans != -1) {
            break; 
        }
    }

    cout << "Output is " << ans << endl;
    return 0;
}
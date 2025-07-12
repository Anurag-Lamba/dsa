#include <iostream>
#include <vector>

using namespace std;

int findElementIndex(const vector<int>& arr, int x) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == x) {
            return mid; // Element found
        }

        // Check if the element is moved to the adjacent position
        if (mid - 1 >= low && arr[mid - 1] == x) {
            return mid - 1;
        }
        if (mid + 1 <= high && arr[mid + 1] == x) {
            return mid + 1;
        }

        if (arr[mid] < x) {
            low = mid + 2; // Move two steps right (beyond the adjacent element)
        } else {
            high = mid - 2; // Move two steps left (beyond the adjacent element)
        }
    }

    return -1; // Element not found
}

int main() {
    vector<int> arr = {1, 3, 2, 10, 8, 7};
    int x = 8;

    int result = findElementIndex(arr, x);

    if (result != -1) {
        cout << "Element " << x << " found at index " << result << endl;
    } else {
        cout << "Element " << x << " not found in the array" << endl;
    }

    return 0;
}

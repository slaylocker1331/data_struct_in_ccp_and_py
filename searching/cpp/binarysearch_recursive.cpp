#include <iostream>
using namespace std;

int binary_search_recursive(int arr[], int left, int right, int target) {
    if (left > right)
        return -1;
    int mid = left + (right - left) / 2;
    if (arr[mid] == target)
        return mid;
    else if (arr[mid] < target)
        return binary_search_recursive(arr, mid + 1, right, target);
    else
        return binary_search_recursive(arr, left, mid - 1, target);
}

int main() {
    int data[] = {11, 12, 22, 25, 64};
    int n = 5;
    int target = 22;
    int result = binary_search_recursive(data, 0, n - 1, target);
    if (result != -1)
        cout << "Found at index: " << result << endl;
    else
        cout << "Not found" << endl;
    return 0;
}

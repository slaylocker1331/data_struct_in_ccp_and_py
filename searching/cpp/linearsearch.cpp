#include <iostream>
using namespace std;

int linear_search(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target)
            return i;
    }
    return -1;
}

int main() {
    int data[] = {11, 12, 22, 25, 64};
    int n = 5;
    int target = 22;
    int result = linear_search(data, n, target);
    if (result != -1)
        cout << "Found at index: " << result << endl;
    else
        cout << "Not found" << endl;
    return 0;
}

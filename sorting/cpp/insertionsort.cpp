#include <iostream>
using namespace std;

void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int data[] = {64, 25, 12, 22, 11};
    int n = 5;
    insertion_sort(data, n);
    for (int i = 0; i < n; i++)
        cout << data[i] << " ";
    cout << endl;
    return 0;
}

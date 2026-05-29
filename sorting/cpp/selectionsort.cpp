#include <iostream>
using namespace std;

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx])
                min_idx = j;
        }
        int tmp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = tmp;
    }
}

int main() {
    int data[] = {64, 25, 12, 22, 11};
    int n = 5;
    selection_sort(data, n);
    for (int i = 0; i < n; i++)
        cout << data[i] << " ";
    cout << endl;
    return 0;
}

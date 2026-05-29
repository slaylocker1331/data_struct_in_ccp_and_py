#include <iostream>
using namespace std;

void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}

int main() {
    int data[] = {64, 25, 12, 22, 11};
    int n = 5;
    bubble_sort(data, n);
    for (int i = 0; i < n; i++)
        cout << data[i] << " ";
    cout << endl;
    return 0;
}

#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int jumpSearch(int arr[], int n, int key) {
    int step = sqrt(n);
    int prev = 0;
    while (prev < n && arr[min(step, n) - 1] < key) {
        prev = step;
        step += sqrt(n);
        if (prev >= n)
            return -1;
    }
    for (int i = prev; i < min(step, n); i++) {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        int key;
        cin >> key;
        cout << jumpSearch(arr, n, key) << endl;
    }
    return 0;
}
#include <iostream>
using namespace std;

int firstOccurrence(int arr[], int n, int key) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (arr[m] == key) {
            ans = m;
            r = m - 1;
        } else if (arr[m] < key) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return ans;
}

int lastOccurrence(int arr[], int n, int key) {
    int l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (arr[m] == key) {
            ans = m;
            l = m + 1;
        } else if (arr[m] < key) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return ans;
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
        int first = firstOccurrence(arr, n, key);
        int last = lastOccurrence(arr, n, key);
        if (first == -1) {
            cout << -1 << " " << -1 << " " << 0 << endl;
        } else {
            cout << first << " " << last << " " << (last - first + 1) << endl;
        }
    }
    return 0;
}
#include <iostream>
using namespace std;

void twoSum(int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low < high) {
        int sum = arr[low] + arr[high];
        if (sum == target) {
            cout << low + 1 << " " << high + 1 << endl;
            return;
        } else if (sum < target) {
            low++;
        } else {
            high--;
        }
    }
    cout << -1 << " " << -1 << endl;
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
        int target;
        cin >> target;
        twoSum(arr, n, target);
    }
    return 0;
}
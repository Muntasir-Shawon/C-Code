#include <iostream>
#include <algorithm>
using namespace std;

void miniMaxSum(int arr[5]) {
    sort(arr, arr + 5);

    long long minSum = arr[0] + arr[1] + arr[2] + arr[3];
    long long maxSum = arr[1] + arr[2] + arr[3] + arr[4];

    cout << minSum << " " << maxSum <<endl;
}

int main() {
    int arr[5];
    for (int i = 0; i < 5; ++i) {
        cin >> arr[i];
    }
    miniMaxSum(arr);

    return 0;
}

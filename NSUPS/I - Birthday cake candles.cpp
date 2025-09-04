
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int birthdayCakeCandles(vector<int>& candles) {

    sort(candles.begin(), candles.end(), greater<int>());


    int tallestHeight = candles[0];


    int tallestCandlesCount = std::count(candles.begin(), candles.end(), tallestHeight);

    return tallestCandlesCount;
}

int main() {

    int n;

    cin >> n;


    vector<int> candles(n);

    for (int i = 0; i < n; ++i) {
        cin >> candles[i];
    }


    int result = birthdayCakeCandles(candles);


    cout << result <<endl;

    return 0;
}

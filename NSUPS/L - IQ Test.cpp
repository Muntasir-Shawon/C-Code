#include <iostream>

int findDifferentNumber(int n, int numbers[]) {
    int oddCount = 0, evenCount = 0;
    int oddIndex = 0, evenIndex = 0;

    for (int i = 0; i < n; ++i) {
        if (numbers[i] % 2 == 0) {
            evenCount++;
            evenIndex = i + 1;
        } else {
            oddCount++;
            oddIndex = i + 1;
        }
    }
    if (evenCount == 1) {
        return evenIndex;
    } else {
        return oddIndex;
    }
}

int main() {
    int n;
    std::cin >> n;

    int numbers[n];
    for (int i = 0; i < n; ++i) {
        std::cin >> numbers[i];
    }

    int result = findDifferentNumber(n, numbers);
    std::cout<< result << std::endl;

    return 0;
}

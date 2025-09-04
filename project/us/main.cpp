#include <iostream>
#include <vector>
using namespace std;

// Function to merge two sorted vectors into one sorted vector
vector<int> mergeSequences(const vector<int>& seq1, const vector<int>& seq2) {
    vector<int> merged;
    int i = 0, j = 0;
    int m = seq1.size(), n = seq2.size();

    // Use two-pointer technique to merge both sorted sequences
    while (i < m && j < n) {
        if (seq1[i] < seq2[j]) {
            merged.push_back(seq1[i]);
            i++;
        } else {
            merged.push_back(seq2[j]);
            j++;
        }
    }

    // Append remaining elements of seq1 if any
    while (i < m) {
        merged.push_back(seq1[i]);
        i++;
    }

    // Append remaining elements of seq2 if any
    while (j < n) {
        merged.push_back(seq2[j]);
        j++;
    }

    return merged;
}

int main() {
    // Input sequences
    vector<int> seq1 = {1, 5, 6, 10, 14, 20, 25, 31, 38, 40};
    vector<int> seq2 = {2, 4, 7, 9, 16, 19, 23, 24, 32, 35, 36, 42};

    // Merge the sequences
    vector<int> mergedSequence = mergeSequences(seq1, seq2);

    // Output the merged sequence
    for (int num : mergedSequence) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}


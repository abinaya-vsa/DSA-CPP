#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Structure to store result
struct Result {
    int low;
    int high;
    int sum;
};

// Find maximum crossing subarray
Result FIND_MAX_CROSS_SUBARRAY(vector<int>& A, int low, int mid, int high, int &count) {
    int left_sum = A[mid];
    int sum = 0;
    int max_left = mid;

    for (int i = mid; i >= low; i--) {
        count++;
        sum += A[i];
        if (sum > left_sum) {
            left_sum = sum;
            max_left = i;
        }
    }

    int right_sum = A[mid + 1];
    sum = 0;
    int max_right = mid + 1;

    for (int j = mid + 1; j <= high; j++) {
        count++;
        sum += A[j];
        if (sum > right_sum) {
            right_sum = sum;
            max_right = j;
        }
    }

    Result res;
    res.low = max_left;
    res.high = max_right;
    res.sum = left_sum + right_sum;
    return res;
}

// Find maximum subarray using divide and conquer
Result FIND_MAX_SUBARRAY(vector<int>& A, int low, int high, int &count) {
    if (low == high) {
        Result base;
        base.low = low;
        base.high = high;
        base.sum = A[low];
        return base;
    } else {
        int mid = (low + high) / 2;

        Result left = FIND_MAX_SUBARRAY(A, low, mid, count);
        Result right = FIND_MAX_SUBARRAY(A, mid + 1, high, count);
        Result cross = FIND_MAX_CROSS_SUBARRAY(A, low, mid, high, count);

        if (left.sum >= right.sum && left.sum >= cross.sum)
            return left;
        else if (right.sum >= left.sum && right.sum >= cross.sum)
            return right;
        else
            return cross;
    }
}

int main() {
    srand(time(0));

    int n;
    cout << "Enter number of random elements to generate: ";
    cin >> n;

    ofstream fout("input_maxSubarray.txt");

    // Generate random numbers
    for (int i = 0; i < n; i++) {
        int num = rand() % 50 + 1;
        if (rand() % 2 == 0)
            fout << -num << " ";
        else
            fout << num << " ";
    }
    fout.close();

    cout << "Input file created: input_maxSubarray.txt\n";

    // Read input
    ifstream fin("input_maxSubarray.txt");
    vector<int> A;
    int x;
    while (fin >> x) {
        A.push_back(x);
    }
    fin.close();

    int count = 0;
    Result res = FIND_MAX_SUBARRAY(A, 0, A.size() - 1, count);

    cout << "\nDivide and Conquer Max Subarray Results:\n";
    cout << "Max Sum = " << res.sum << endl;
    cout << "Start Index = " << res.low << endl;
    cout << "End Index = " << res.high << endl;
    cout << "Operation Count = " << count << endl;

    return 0;
}
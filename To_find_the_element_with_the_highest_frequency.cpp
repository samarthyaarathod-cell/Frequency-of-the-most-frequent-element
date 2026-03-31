#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxFrequency(vector<int>& nums, int k) {
    sort(nums.begin(), nums.end());

    long long total = 0;
    int left = 0, maxFreq = 0;

    for (int right = 0; right < nums.size(); right++) {
        total += nums[right];

        // Check if window is valid
        while ((long long)nums[right] * (right - left + 1) - total > k) {
            total -= nums[left];
            left++;
        }

        maxFreq = max(maxFreq, right - left + 1);
    }

    return maxFreq;
}

int main() {
    int n, k;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter k (max operations): ";
    cin >> k;

    int result = maxFrequency(nums, k);
    cout << "Maximum possible frequency: " << result << endl;

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int> merged;
        int i = 0, j = 0, size, k = 0;

        size = nums1.size() + nums2.size();

        while (k < size) {
            if (i == nums1.size()) {
                merged.push_back(nums2[j]);
                j++;
            } else if (j == nums2.size()) {
                merged.push_back(nums1[i]);
                i++;
            } else if (nums1[i] < nums2[j]) {
                merged.push_back(nums1[i]);
                i++;
            } else {
                merged.push_back(nums2[j]);
                j++;
            }
            k++;
        }
        if (size % 2 == 1) {
            return merged[(size - 1) / 2];
        } else {
            return (merged[size / 2 - 1] + merged[size / 2]) / 2.0;
        }
    }
};

int main() {

    Solution obj;

    vector<int> nums1, nums2;
    int n, i;

    i = 0;
    cin >> n;
    while (i < n) {
        int x;
        cin >> x;
        nums1.push_back(x);
        i++;
    }

    i = 0;
    cin >> n;
    while (i < n) {
        int x;
        cin >> x;
        nums2.push_back(x);
        i++;
    }

    double result = obj.findMedianSortedArrays(nums1, nums2);
    cout << result << endl;

    return 0;
}
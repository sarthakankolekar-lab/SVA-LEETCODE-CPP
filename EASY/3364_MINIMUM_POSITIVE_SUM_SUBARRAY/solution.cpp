#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int minSum = INT_MAX;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            int a = l;
            while (a <= r) {
                if (a + i <= n) {
                    int sum = 0;

                    for (int j = i; j < a + i; j++) {
                        sum += nums[j];
                    }

                    if (sum > 0 && sum < minSum) {
                        minSum = sum;
                    }
                }
                a++;
            }
        }

        if (minSum == INT_MAX) {
            return -1;
        }

        return minSum;
    }
};

int main() {
    Solution obj;

    int n, v, l, r;
    cin >> n;

    vector<int> nums;

    for (int i = 0; i < n; i++) {
        cin >> v;
        nums.push_back(v);
    }

    cin >> l >> r;

    int result = obj.minimumSumSubarray(nums, l, r);
    cout << result << endl;

    return 0;
}
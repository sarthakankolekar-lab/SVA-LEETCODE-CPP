#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int min = nums[0], i, count = 0;

        for (i = 1; i < nums.size(); i++) {
            if (min > nums[i]) {
                min = nums[i];
            }
        }

        for (i = 0; i < nums.size(); i++) {
            count += nums[i] - min;
        }

        return count;
    }
};

int main() {
    Solution obj;

    vector<int> nums;
    int n, v;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> v;
        nums.push_back(v);
    }

    int result = obj.minMoves(nums);
    cout << result << endl;

    return 0;
}
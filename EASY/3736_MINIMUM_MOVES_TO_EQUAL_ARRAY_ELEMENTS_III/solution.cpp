#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int max = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] > max)
                max = nums[i];
        }

        int moves = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] < max) {
                moves += max - nums[i];
            }
        }

        return moves;
    }
};

int main() {
    Solution obj;

    int n, v;
    cin >> n;

    vector<int> nums;
    for (int i = 0; i < n; i++) {
        cin >> v;
        nums.push_back(v);
    }

    int result = obj.minMoves(nums);
    cout << result << endl;

    return 0;
}
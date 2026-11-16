#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int temp;

        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (nums[j] > nums[j+1]) {
                    temp = nums[j+1];
                    nums[j+1] = nums[j];
                    nums[j] = temp;
                }
            }
        }
        
        int median = nums[n/2];
        int moves = 0;
        
        for (int i = 0; i < n; i++) {
            if (nums[i] > median)
                moves += nums[i] - median;
            else
                moves += median - nums[i];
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
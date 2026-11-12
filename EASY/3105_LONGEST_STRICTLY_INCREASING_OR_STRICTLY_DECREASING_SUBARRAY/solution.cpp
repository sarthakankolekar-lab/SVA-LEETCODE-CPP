#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int longest = 1;
        int temp;

        int i, j;

        for (i = 0; i < nums.size(); i++) {
            temp = 1;
            for (j = 1 + i; j < nums.size(); j++) {
                if (nums[i] < nums[j] && nums[j-1] < nums[j]) {
                    temp++;
                } else {
                    break;
                }
            }
            if (temp > longest)
                longest = temp;
        }

        for (i = 0; i < nums.size(); i++) {
            temp = 1;
            for (j = 1 + i; j < nums.size(); j++) {
                if (nums[i] > nums[j] && nums[j-1] > nums[j]) {
                    temp++;
                } else {
                    break;
                }
            }
            if (temp > longest)
                longest = temp;
        }

        return longest;
    }
};

int main() {
    Solution obj;

    int n, i, j;
    cin >> n;

    vector<int> nums;

    for (i = 0; i < n; i++) {
        int v;
        cin >> v;
        nums.push_back(v);
    }

    // for (i = 0; i < nums.size(); i++) {
    //     for (j = i + 1; j < nums.size(); j++) {
    //         if (nums[i] == nums[j]) {
    //             nums.erase(nums.begin() + j);
    //             j--;
    //         }
    //     }
    // }

    int result = obj.longestMonotonicSubarray(nums);
    cout << result;

    return 0;
}
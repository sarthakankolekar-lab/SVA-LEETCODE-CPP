#include <iostream>
#include <vector>
using namespace std;

class Solution {
    public:
        vector<int> twosum(vector<int>& nums, int target) {
        
            for (int i = 0; i < nums.size(); i++) {
                for (int j = i + 1; j < nums.size(); j++) {
                    if (nums[i] + nums[j] == target)
                        return {i, j};
                }
            }
    
            return {};
        }
};

int main() {
    Solution obj;
    
    vector<int> nums;
    int n, target, x;

    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cin >> x;
        nums.push_back(x);
    }

    cin >> target;

    vector<int> result = obj.twosum(nums, target);   

    cout << result[0] << " " << result[1];

    return 0;
}
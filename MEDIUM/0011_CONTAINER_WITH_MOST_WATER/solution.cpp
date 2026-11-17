#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int right = n - 1;
        int area = 0;
        int left = 0;

        while (left < right) {

            int value = min(height[left], height[right]);
            int temp = value * (right - left);

            if (height[left] > height[right]) {
                right--;
            } else {
                left++;
            }
            
            if (area < temp)
                area = temp;
        }

        return area;
    }
};

int main() {
    Solution obj;

    int n, v;
    cin >> n;

    vector<int> height;
    for (int i = 0; i < n; i++) {
        cin >> v;
        height.push_back(v);
    }

    int result = obj.maxArea(height);
    cout << result << endl;

    return 0;
}
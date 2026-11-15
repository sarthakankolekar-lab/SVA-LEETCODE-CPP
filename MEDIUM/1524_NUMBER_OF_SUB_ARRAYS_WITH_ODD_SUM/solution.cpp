#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int count = 0;
        int odd = 0;
        int even = 1;
        int sum = 0;

        int n = arr.size();

        int range = 1e9 + 7;

        for (int i = 0; i < n; i++) {
            sum += arr[i];
            
            if (sum % 2 == 0) {
                count = (count + odd) % range;
                even++;
            } else {
                count = (count + even) % range;
                odd++;
            }
        }

        return count;
    }
};

int main() {
    Solution obj;

    int n, v;
    cin >> n;

    vector<int> arr;
    for (int i = 0; i < n; i++) {
        cin >> v;
        arr.push_back(v);
    }

    int result = obj.numOfSubarrays(arr);
    cout << result << endl;

    return 0;
}
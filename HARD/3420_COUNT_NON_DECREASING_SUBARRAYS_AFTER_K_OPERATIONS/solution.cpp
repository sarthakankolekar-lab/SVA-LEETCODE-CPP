//Solution 1

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// class Solution {
// public:
//     long long countNonDecreasingSubarrays(vector<int>& nums, int k) {
//         int n = nums.size();
//         long long count = n;

//         for (int i = 0; i < n; i++) {
//             long long checkCount = 0;
//             long long prev = nums[i];

//             for (int j = i + 1; j < n; j++) {
//                 long long target = max(prev, (long long)nums[j]);

//                 checkCount += target - nums[j];
//                 prev = target;

//                 if (checkCount > k)
//                     break;

//                 count++;
//             }
//         }

//         return count;
//     }
// };

// int main() {
//     Solution obj;

//     int n, k, v;
//     vector<int> nums;

//     cin >> n;
//     for (int i = 0; i < n; i++) {
//         cin >> v;
//         nums.push_back(v);   
//     }
//     cin >> k;

//     long long result = obj.countNonDecreasingSubarrays(nums, k);
//     cout << result << endl;

//     return 0;
// }


// Solution 2


#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class Solution {
public:
    struct Group {
        long long value;
        long long count;
        long long sum;
    };

    long long countNonDecreasingSubarrays(vector<int>& nums, int k) {
        int n = nums.size();

        deque<Group> dq;

        long long operations = 0;
        long long answer = 0;

        int right = n - 1;

        for (int left = n - 1; left >= 0; left--) {

            long long value = nums[left];
            long long count = 1;
            long long sum = nums[left];

            while (!dq.empty() && dq.front().value < value) {

                Group g = dq.front();
                dq.pop_front();

                operations += (value - g.value) * g.count;

                count += g.count;
                sum += g.sum;
            }

            dq.push_front({value, count, sum});
            
            while (operations > k) {

                Group &g = dq.back();

                operations -= g.value - nums[right];

                g.sum -= nums[right];
                g.count--;

                if (g.count == 0) {
                    dq.pop_back();
                }

                right--;
            }

            answer += right - left + 1;
        }

        return answer;
    }
};

int main() {
    Solution obj;

    int n, k, v;
    vector<int> nums;

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> v;
        nums.push_back(v);   
    }
    cin >> k;

    long long result = obj.countNonDecreasingSubarrays(nums, k);
    cout << result << endl;

    return 0;
}
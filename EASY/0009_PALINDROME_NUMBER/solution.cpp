#include <iostream>
#include <climits>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        } else {
            int rev = 0, temp, num = x;

            while (num != 0) {
                temp = num % 10;
                if (rev > INT_MAX / 10 || rev < INT_MIN / 10 ||
                    (rev == INT_MAX / 10 && temp > 7) ||
                    (rev == INT_MIN / 10 && temp < -8)) {
                    return false;
                }
                rev = (rev * 10) + temp;
                num /= 10;
            }

            if (rev == x) {
                return true;
            } else {
                return false;
            }
        }
    }
};

int main() {
    Solution obj;

    int x;
    cin >> x;

    bool result = obj.isPalindrome(x);
    cout << result << endl;

    return 0;
}
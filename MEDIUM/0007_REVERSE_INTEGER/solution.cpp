#include <iostream>
#include <climits>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        int num = 0, temp;
        bool isZero = false;

        while (x != 0) {
            temp = x % 10;
            if (temp == 0 && isZero == false) {
                x = x / 10;
                continue;
            }
            isZero = true;
            if (num > INT_MAX / 10 || num < INT_MIN / 10 ||
                (num == INT_MAX / 10 && temp > 7) ||
                (num == INT_MIN / 10 && temp < -8)) {
                return 0;
            }
            num = num * 10 + temp;
            x = x / 10;
        }
        return num;
    }
};

int main() {
    Solution obj;

    int x;
    cin >> x;

    int result = obj.reverse(x);
    cout << result << endl;

    return 0;
}
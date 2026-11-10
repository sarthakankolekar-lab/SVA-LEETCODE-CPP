#include <iostream>
#include <string>
#include <climits>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        bool isNegative = false;
        int num = 0;

        while (i < s.length() && s[i] == ' ') {
            i++;
        }

        if (i < s.length() && s[i] == '-') {
            isNegative = true;
            i++;
        }
        else if (i < s.length() && s[i] == '+') {
            i++;
        }

        while (i < s.length()) {
            if (int(s[i]) > 47 && int(s[i]) < 58) {
                int digit = s[i] - '0';
                if (num > INT_MAX / 10 || num < INT_MIN / 10 ||
                    (num == INT_MAX / 10 && digit > 7) ||
                    (num == INT_MIN / 10 && digit > 8)) {
                    
                    if (isNegative) {
                        return INT_MIN;
                    } else {
                        return INT_MAX;
                    }
                }
                num = (num * 10) + digit;
            } else {
                break;
            }
            i++;
        }

        if (isNegative) {
            return num * -1;
        } else {
            return num;
        }
    }
};

int main() {
    Solution obj;

    string s;
    cin >> s;

    int result = obj.myAtoi(s);
    cout << result << endl;

    return 0;
}
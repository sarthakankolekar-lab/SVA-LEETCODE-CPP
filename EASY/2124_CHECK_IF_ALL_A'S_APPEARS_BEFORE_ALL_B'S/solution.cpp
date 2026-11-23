#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool checkString(string s) {
        bool isA = true;
        bool existB = false;
        int n = s.length();
        int start = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == 'b') {
                start = i;
                existB = true;
                break;
            }
        }

        if (existB) {
            for (int i = start; i < n; i++) {
                if (s[i] == 'a') {
                    isA = false;
                    break;
                }
            }
        }

        return isA;
    }
};

int main() {
    Solution obj;

    string s;
    cin >> s;

    bool result = obj.checkString(s);
    cout << result << endl;

    return 0;
}
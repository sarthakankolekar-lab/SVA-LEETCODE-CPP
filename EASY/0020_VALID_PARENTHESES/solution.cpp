#include <iostream>
#include <string>
#include <vector>
using namespace std;

int presidence (char ch) {
    return (ch == '{' || ch == '}') ? 3 : (ch == '[' || ch == ']') ? 2 : (ch == '(' || ch == ')') ? 1 : 0;
}

class Solution {
public:
    bool isValid(string s) {
        vector<char> stack;
        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
                stack.push_back(s[i]);
            } else {
                if (stack.empty()) {
                    return false;
                } else {
                    if (presidence(stack.back()) == presidence(s[i])) {
                        stack.pop_back();
                    } else {
                        return false;
                    }
                }
            }
        }

        return stack.empty();
    }
};

int main() {
    Solution obj;

    string s;
    cin >> s;

    bool result = obj.isValid(s);
    cout << result << endl;

    return 0;
}
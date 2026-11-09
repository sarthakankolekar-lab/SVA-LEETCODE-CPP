#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        string palindrome;
        int length = 0;

        for (int i = 0; i < s.length(); i++) {
            for (int j = i; j < s.length(); j++) {

                int left = i;
                int right = j;
                bool isPalindrome = true;

                while (left < right) {
                    if (s[left] != s[right]) {
                        isPalindrome = false;
                        break;
                    }
                    left++;
                    right--;
                }

                if (isPalindrome && j - i + 1 > length) {
                    length = j - i + 1;
                    palindrome = s.substr(i, length);
                }
            }
        }
        return palindrome;
    }
};

int main() {
    Solution obj;

    string s;
    cin >> s;

    string result = obj.longestPalindrome(s);
    cout << result << endl;

    return 0;
}
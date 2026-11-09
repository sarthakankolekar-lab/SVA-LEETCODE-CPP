#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int visited[256] = {0};

        int i = 0, j = 0;
        int length = 0;

        while (j < s.length()) {

            if (visited[s[j]] == 0) {

                visited[s[j]] = 1;
                length = max(length, j - i + 1);
                j++;

            } 
            else {

                visited[s[i]] = 0;
                i++;

            }
        }

        return length;
    }
};

int main() {

    Solution obj;

    string s;
    cin >> s;

    int result = obj.lengthOfLongestSubstring(s);

    cout << result << endl;

    return 0;
}
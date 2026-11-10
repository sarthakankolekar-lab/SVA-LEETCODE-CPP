#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) {
            return s;
        }
        
        vector<string> array(numRows);

        int index = 0;

        for (int i = 0; i < numRows; i++) {
            if (s[index] == '\0') {
                break;
            }
            array[i] = s[index];
            index++;
        }

        int a = 1;

        while (index < s.length()) {
            if (a%2 == 1) {
                for (int i = numRows - 2; i >= 0; i--) {
                    if (s[index] == '\0') {
                        break;
                    }
                    array[i] += s[index];
                    index++;
                }
            } else {
                for (int i = 1; i < numRows; i++) {
                    if (s[index] == '\0') {
                        break;
                    }
                    array[i] += s[index];
                    index++;
                }
            }
            a++;
        }

        for (int i = 1; i < numRows; i++) {
            array[0] += array[i];
        }

        return array[0];
    }
};

int main() {
    Solution obj;

    string s;
    int numRows;
    cin >> s >> numRows;

    string result = obj.convert(s, numRows);
    cout << result << endl;

    return 0;
}
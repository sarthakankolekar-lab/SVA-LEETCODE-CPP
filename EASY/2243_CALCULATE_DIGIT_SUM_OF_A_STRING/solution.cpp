//REMOVE COMENTS BEFORE RUNNING
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string digitSum(string s, int k) {
        while (s.length() > k) {

            string temp = "";
            int count = 0;
            int sum = 0;

            for (int i = 0; i < s.length(); i++) {

                sum += s[i] - '0';
                count++;

                if (count == k) {
                    //temp += to_string(sum);
                    count = 0;
                    sum = 0;
                }
            }

            if (count > 0) {
                //temp += to_string(sum);
            }

            s = temp;
        }

        return s;
    }
};

int main() {
    Solution obj;

    string s;
    int k;

    cin >> s;
    cin >> k;

    string result = obj.digitSum(s, k);
    cout << result << endl;

    return 0;
}
#include <iostream>
using namespace std;

class ListNode {
    public:
        int val;
        ListNode *next;

        ListNode() {
            val = 0;
            next = NULL;
        }

        ListNode(int x) {
            val = x;
            next = NULL;
        }
};

class Solution {
    public:
        ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
            ListNode *temp1, *temp2, *result, *temp;
            temp1 = l1;
            temp2 = l2;
            int carry = 0, n1, n2, sum = 0, count = 1;

            result = new ListNode();

            while (temp1 != NULL || temp2 != NULL) {

                if (temp1 != NULL) {
                    n1 = temp1->val;
                    temp1 = temp1->next;
                } else {
                    n1 = 0;
                }

                if (temp2 != NULL) {
                    n2 = temp2->val;
                    temp2 = temp2->next;
                } else {
                    n2 = 0;
                }

                sum = n1 + n2 + carry;

                if (sum >= 10) {
                    carry = 1;
                    sum = sum - 10;
                } else {
                    carry = 0;
                }

                if (count == 1) {
                    result = new ListNode(sum);
                    temp = result;
                    count++;
                }
                else {
                    temp->next = new ListNode(sum);
                    temp = temp->next;
                }
            }

            if (carry == 1) {
                temp->next = new ListNode(1);
            } 

            return result;
        }
};

int main() {
    Solution obj;

    ListNode* l1;
    ListNode* l2;
    ListNode* temp;

    int size;
    int val;
    int i;

    i = 0;
    cin >> size;

    while (i < size) {
        cin >> val;
        if (i == 0) {
            l1 = new ListNode(val);
            temp = l1;
        } else {
            temp->next = new ListNode(val);
            temp = temp->next;
        }
        i++;
    }

    i = 0;
    cin >> size;

    while (i < size) {
        cin >> val;
        if (i == 0) {
            l2 = new ListNode(val);
            temp = l2;
        } else {
            temp->next = new ListNode(val);
            temp = temp->next;
        }
        i++;
    }

    ListNode* result = obj.addTwoNumbers(l1, l2);

    while (result != NULL) {
        cout << result->val << " ";
        result = result->next;
    }

    return 0;
}
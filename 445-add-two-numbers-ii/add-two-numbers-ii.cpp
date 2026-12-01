/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if (l1 == nullptr) return l2;
        if (l2 == nullptr) return l1;

        ListNode* left = l1;
        ListNode* right = l2;

        string p = "";
        string q = "";

        while (left != nullptr) {
            p += to_string(left->val);
            left = left->next;
            
        }
        while (right != nullptr) {
            q += to_string(right->val);
            right = right->next;
            
        }
        string ans ="";
        long long i = p.length() - 1;
        long long j = q.length() - 1;

        int carry = 0;
        while (i >= 0 || j >= 0 || carry)
        {
            int x = (i >= 0 ? p[i] - '0' : 0);
            int y = (j >= 0 ? q[j] - '0' : 0);

            int sum = x + y + carry;

            ans += char(sum % 10 + '0');

            carry = sum / 10;

            i--;
            j--;
        }

        reverse(ans.begin(), ans.end());


        ListNode* res = new ListNode(0);
        ListNode* p1 = res;

        for (int i = 0 ; i < ans.length() ; i++) {
            ListNode* tmp = new ListNode(ans[i] - '0');
            p1->next = tmp;
            p1 = tmp;
        }
        return res->next;
    }
};
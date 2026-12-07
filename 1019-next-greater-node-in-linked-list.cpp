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
    vector<int> nextLargerNodes(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* cur = head;
        int n = 0;
        while (cur) {
            ListNode* nxt = cur->next;
            cur->next = prev;
            prev = cur;
            cur = nxt;
            n++;
        }

        vector<int> ans(n);
        stack<int> st;
        int i = n - 1;
        cur = prev;
        while (cur) {
            while (!st.empty() && st.top() <= cur->val) st.pop();
            ans[i] = st.empty() ? 0 : st.top();
            st.push(cur->val);
            cur = cur->next;
            i--;
        }
        return ans;
    }
};
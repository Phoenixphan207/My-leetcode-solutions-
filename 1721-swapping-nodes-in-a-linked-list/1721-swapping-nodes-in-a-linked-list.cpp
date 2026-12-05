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
    int length(ListNode* tmp) {
        int d = 0;
        ListNode* p = tmp;
        while (p != nullptr) {
            d ++;
            p = p->next;
        }

        return d;
    }
    ListNode* swapNodes(ListNode* head, int k) {
        if (head == nullptr) {
            return nullptr;
        }

        int n = length(head);
        ListNode* p = head;
        ListNode* q = head;
        ListNode* curr = head;
        int d = 1;

        while (curr != nullptr) {
            if (d == k) {
                p = curr;
            }
            if (d == n - k + 1) {
                q = curr;
            }
            d ++;
            curr = curr->next;
        }

        swap(p->val , q->val);
        return head;
        return nullptr;
    }
};
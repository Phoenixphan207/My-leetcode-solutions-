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

    ListNode* deleteMiddle(ListNode* head) {
        if (head == nullptr) return nullptr;

        if (head->next == nullptr) {
            return nullptr;
        }

        if (head->next->next == nullptr) {
            ListNode* p = head->next;
            delete p;
            head->next = nullptr;
            return head;
        }

        int n = 0;
        ListNode* p = head;
        while (p != nullptr) {
            n ++;
            p = p->next;
        }
        n /= 2;

        ListNode* curr = head;
        ListNode* tmp = nullptr;
        int q = 0;
        while (curr != nullptr) {
            if (q == n) {
                tmp = curr;
                break;
            }
            q ++;
            curr = curr->next;
        } 

        for (ListNode* i = tmp ; i->next != nullptr ; i = i->next) {
            i->val = (i->next)->val;
        }

        ListNode* tail = head;
        while (tail->next->next != nullptr) {
            tail = tail->next;
        }

        ListNode* res = tail->next;
        delete res;
        tail->next = nullptr;
        
        return head;
    }
};

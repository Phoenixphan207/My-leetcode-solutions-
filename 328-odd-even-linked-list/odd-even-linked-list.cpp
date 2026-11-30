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
    ListNode* oddEvenList(ListNode* head) {
        if (head == nullptr) return nullptr;

        ListNode* dum1 = new ListNode(0);
        ListNode* p = dum1;

        ListNode* dum2 = new ListNode(0);
        ListNode* q = dum2;

        ListNode* tmp = head;
        int i = 0;
        while (tmp != nullptr) {
            if (i % 2 == 0) {
                ListNode* nxt = tmp->next;
                p->next = tmp;
                p = tmp;
                tmp = nxt;
            }
            else {
                ListNode* n = tmp->next;
                q->next = tmp;
                q = tmp;
                tmp = n;
            }
            i++;
            // tmp = tmp->next;
        }
        p->next = nullptr;
        q->next = nullptr;

        p->next = dum2->next;
        return dum1->next;
    }
};
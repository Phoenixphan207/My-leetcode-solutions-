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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        map<ListNode* , bool> res;
        unordered_set<int> s(nums.begin(), nums.end());

        ListNode* p = head;
        while (p != nullptr) {
            if (s.count(p->val)) {
                res.insert({p , true});
            }
            else {
                res.insert({p,false});
            }
            p = p->next;
        }

        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        for (auto i : res) {
            if (i.second == false) {
                curr->next = i.first;
                curr = i.first;
            }
        }

        curr->next = nullptr;
        return dummy->next;
    }
};
 * };
 */
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if (head == nullptr) return nullptr;

        if (head->next == nullptr) {

            return nullptr;

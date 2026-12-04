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
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head || !head->next) return head;
        ListNode* dummy = new ListNode(0, head);
        ListNode* prev = dummy;
        while (prev->next && prev->next->next) {
            if (prev->next->val == prev->next->next->val) {
                int duplicateVal = prev->next->val;
                while (prev->next && prev->next->val == duplicateVal) {
                    ListNode* temp = prev->next;
                    prev->next = prev->next->next;
                    delete temp;
                }
            } else {
                prev = prev->next;
            }
        }
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};

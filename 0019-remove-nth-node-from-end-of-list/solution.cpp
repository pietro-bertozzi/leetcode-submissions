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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0, head);
        ListNode* s = dummy;
        ListNode* f = dummy;
        for (int i = 0; i <= n; ++i) {
            f = f->next;
        }
        while (f) {
            s = s->next;
            f = f->next;
        }
        ListNode* toDelete = s->next;
        s->next = s->next->next;
        delete toDelete;
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};

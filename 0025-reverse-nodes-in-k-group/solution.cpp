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
private:
    ListNode* getKth(ListNode* curr, int k) {
        while (curr && k--) curr = curr->next;
        return curr;
    }

public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* start = dummy;
        ListNode* kth = getKth(start, k);
        while (kth) {
            ListNode* end = kth->next;
            ListNode* prev = end;
            ListNode* curr = start->next;
            while (curr != end) {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }
            ListNode* tmp = start->next;
            start->next = kth;
            start = tmp;
            kth = getKth(start, k);
        }
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};

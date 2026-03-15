class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        ListNode* dummy = new ListNode(-6000);
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* prev = dummy;

            while (prev->next != nullptr && prev->next->val < curr->val) {
                prev = prev->next;
            }
            ListNode* nextTemp = curr->next;
            curr->next = prev->next;
            prev->next = curr;
            curr = nextTemp;
        }
        ListNode* sortedHead = dummy->next;
        delete dummy; 
        
        return sortedHead;
    }
};
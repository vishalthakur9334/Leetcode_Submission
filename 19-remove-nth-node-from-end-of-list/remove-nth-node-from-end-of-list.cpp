class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = 0;
        ListNode* curr = head;

        while(curr) {
            len++;
            curr = curr->next;
        }

        int k = len - n;

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* temp = dummy;

        while(k > 0) {
            temp = temp->next;
            k--;
        }

        temp->next = temp->next->next;

        return dummy->next;
    }
};
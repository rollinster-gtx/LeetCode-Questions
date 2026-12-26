class Solution {
public:
    ListNode* merge(ListNode* head1, ListNode* head2) {
        ListNode *head = new ListNode(0);
        ListNode *tail = head;

        while(head1 && head2) {
            if(head1->val <= head2->val) {
                tail->next = head1;
                head1 = head1->next;
            }
            else {
                tail->next = head2;
                head2 = head2->next;
            }

            tail = tail->next;
        }

        if(head1)
            tail->next = head1;
        else
            tail->next = head2;

        return head->next;
    }

    ListNode* sortList(ListNode* head) {
        if(head == NULL || head->next == NULL)
            return head;

        ListNode *slow = head;
        ListNode *fast = head->next;

        while(fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode *head1 = head;
        ListNode *head2 = slow->next;

        slow->next = NULL;

        head1 = sortList(head1);
        head2 = sortList(head2);

        return merge(head1, head2);
    }
};
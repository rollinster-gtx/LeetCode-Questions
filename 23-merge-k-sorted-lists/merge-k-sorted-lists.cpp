class Solution {
public:
    ListNode *merge(ListNode *head1, ListNode *head2) {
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

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size() == 0)
            return NULL;

        ListNode *root = lists[0];

        for(int i = 1; i < lists.size(); i++) {
            root = merge(root, lists[i]);
        }

        return root;
    }
};
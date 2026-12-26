class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==NULL || k==1)
            return head;

        ListNode *first=new ListNode(0);
        first->next=head;
        head=first;

        int x;
        ListNode *second,*prev,*curr,*front;

        while(first->next){
            int x=k;
            second=first->next;
            prev=first;
            curr=first->next;

            ListNode *temp=curr;
            int count=0;

            while(temp && count<k){
                temp=temp->next;
                count++;
            }

            if(count<k)
                break;

            while(x && curr){
                front=curr->next;
                curr->next=prev;
                prev=curr;
                curr=front;
                x--;
            }

            first->next=prev;
            second->next=curr;
            first=second;
        }

        first=head;
        head=head->next;
        delete first;

        return head;
    }
};
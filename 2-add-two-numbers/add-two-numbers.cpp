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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       ListNode *head=new ListNode(0);
       ListNode *tail=head;

       int carry=0;
       ListNode *curr1=l1;
       ListNode *curr2=l2;

       while(curr1 || curr2){
        int sum=carry;
        if(curr1){
            sum+=curr1->val;
            curr1=curr1->next;
        }
         if(curr2){
            sum+=curr2->val;
            curr2=curr2->next;
        }
        tail->next=new ListNode(sum%10);
        tail=tail->next;
        carry=sum/10;

       }
       if(carry){
        tail->next=new ListNode(carry);
       }
       return head->next;

    }
};
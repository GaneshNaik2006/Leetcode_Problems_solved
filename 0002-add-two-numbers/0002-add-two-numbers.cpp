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
        ListNode* l=new ListNode(0);
        ListNode* temp=l;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int c=0;
        while(temp1 || temp2){
            int x=0;
            x=x+c;
            if(temp1){
                x=x+temp1->val;
            }
            if(temp2){
                x=x+temp2->val;
            }

            if(x>9){
                c=x/10;
            }else c=0;
            temp->next=new ListNode(x%10);
            if(temp1)
            temp1=temp1->next;
            temp=temp->next;
            if(temp2)
            temp2=temp2->next;
        }
        if(c) temp->next=new ListNode(c);

        return l->next;
    }
};
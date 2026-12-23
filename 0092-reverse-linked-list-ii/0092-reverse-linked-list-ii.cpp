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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        
        ListNode* l=head;
        ListNode* temp2=head;
        ListNode dummy(0);
        dummy.next = head;
        ListNode* temp1=&dummy;
        if(left==right){
            return head;
        }
        for(int i=1;i<left;i++) {
            temp1=temp1->next;
        }
        l=temp1->next;
        ListNode* prev=NULL;
        ListNode* cur=l;
       for(int j=0;j<right-left+1;j++){
           ListNode* next=cur->next;
           cur->next=prev;
           prev=cur;
           cur=next;
       }
        l->next=cur;
        temp1->next=prev;
        return dummy.next;
    }
};
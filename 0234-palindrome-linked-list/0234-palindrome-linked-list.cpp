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
    bool isPalindrome(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        if(head==NULL || head->next == NULL){
            return true;
        }
        while(fast !=NULL && fast->next !=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        if(fast!=NULL){
            slow=slow->next;
        }
        ListNode* cur=slow;
        ListNode* prev=NULL;
        while(cur!=NULL){
            ListNode* Next=cur->next;
            cur->next=prev;
            prev=cur;
            cur=Next;
        }
        cur=head;
        while(prev!=NULL){
            if(cur->val != prev->val){
                return false;
            }
            cur=cur->next;
            prev=prev->next;
        }
        return true;

        
    }
};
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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        int l1 = 0, l2 = 0;
        ListNode* templ1 = list1;
        ListNode* templ2 = list2;
        while (templ1 != NULL) {
            l1++;
            templ1 = templ1->next;
        }
        while (templ2 != NULL) {
            l2++;
            templ2 = templ2->next;
        }
        ListNode* ans = new ListNode(0);
        ListNode* temp = ans;
        for (int i = 0; i < l1 + l2; i++) {
            temp->next = new ListNode(0);
            temp = temp->next;
        }
        temp = ans->next;
        while (list1 != NULL && list2 != NULL) {
            if (list1->val < list2->val) {
                temp->val = list1->val;
                temp = temp->next;
                list1 = list1->next;
            } else if (list1->val > list2->val) {
                temp->val = list2->val;
                temp = temp->next;
                list2 = list2->next;
            } else {
                temp->val = list1->val;
                temp = temp->next;
                temp->val = list2->val;
                temp = temp->next;
                list1 = list1->next;
                list2 = list2->next;
            }
        }
        while (list1 != NULL) {
            temp->val = list1->val;
            temp = temp->next;
            list1 = list1->next;
        }

        while (list2 != NULL) {
            temp->val = list2->val;
            temp = temp->next;
            list2 = list2->next;
        }
        return ans->next;
    }
};
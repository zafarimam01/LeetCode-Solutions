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
    ListNode* reverseList(ListNode* head){
        ListNode* prev = NULL;
        ListNode* temp = head;
        while(temp != NULL){
            ListNode* nxt = temp->next;
            temp->next = prev;
            prev = temp;
            temp = nxt;
        }
        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* revList1 = reverseList(l1);
        ListNode* revList2 = reverseList(l2);
        int carry = 0;
        ListNode* temp1 = revList1;
        ListNode* temp2 = revList2;
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;
        while(temp1 != NULL || temp2 != NULL){
            int sum = carry;
            if(temp1){
                sum = sum+temp1->val;
            }
            if(temp2){
                sum = sum+temp2->val;
            }
          
            ListNode* newNode = new ListNode(sum%10);
            carry = sum/10;
            curr->next = newNode;
            curr = newNode;
            if(temp1) temp1 = temp1->next;
            if(temp2) temp2 = temp2->next;
        }
        if(carry){
            ListNode* newNode = new ListNode(carry);
            curr->next = newNode;

        }
        dummy = reverseList(dummy->next);
        return dummy;
    }
};
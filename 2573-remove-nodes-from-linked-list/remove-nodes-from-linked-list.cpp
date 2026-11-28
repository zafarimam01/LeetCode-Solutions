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
        ListNode* temp = head;
        ListNode* prev = NULL;
        ListNode* nxt = NULL;

        while(temp != NULL){
            nxt = temp->next;
            temp->next = prev;
            prev = temp;
            temp = nxt;
        }
        return prev;
    }
    ListNode* removeNodes(ListNode* head) {

        // if(head == NULL || head->next == NULL){
        //     return head;
        // }
        // ListNode* newHead = removeNodes(head->next);
        // if(head->val < newHead->val){
        //     return newHead;
        // }
        // else{
        //     head->next = newHead;
        //     return head;
        // }

        ListNode* newHead = reverseList(head);
        ListNode* curr = newHead;
        ListNode* prev = NULL;
        int maxNode = -1;
        while(curr != NULL){
            maxNode = max(maxNode,curr->val);

            if(curr->val < maxNode){
                ListNode* temp = curr;
                prev->next = curr->next;
                curr = curr->next;
                // delete(temp);
            }
            else{
                prev = curr;
                curr = curr->next;
            }
        }

        return reverseList(newHead);
    }
};
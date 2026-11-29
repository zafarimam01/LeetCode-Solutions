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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        int cnt = 0;
        ListNode* temp = list1;
        ListNode* athPrev = NULL;
        ListNode* bthNext = NULL;
        while(temp != NULL){
            if(cnt == a-1){
                athPrev = temp;
            }
            if(cnt == b){
                bthNext = temp->next;
            }
            cnt++;
            temp = temp->next;
            
        }
        ListNode* curr = list2;
        while(curr->next != NULL){
            curr = curr->next;
        }
        athPrev->next = list2;
        curr->next = bthNext;
        return list1;
    }
};
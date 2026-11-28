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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        set<int> s(nums.begin(),nums.end());
        ListNode* temp = head;
        ListNode* newhead = NULL;
        ListNode* tail = NULL;
        while(temp != NULL){
            if(s.find(temp->val) == s.end()){
                if(newhead == NULL){
                    newhead = temp;
                    tail = temp;
                }
                else{
                    tail->next = temp;
                    tail = tail->next;
                }
            }
            temp = temp->next;
            
        }
        if(tail != NULL){
            tail->next = NULL;
        }
        return newhead;
    }
};
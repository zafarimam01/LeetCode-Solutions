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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>arr;
        
        ListNode* temp = head;
        while(temp != NULL){
            int maxVal = temp->val;
            ListNode* curr = temp;
            while(curr != NULL && curr->val <= temp->val){
                curr = curr->next;
            }
            if(curr != NULL)
                maxVal = curr->val;
            if(maxVal > temp->val){
                arr.push_back(maxVal);
            }
            else{
                arr.push_back(0);
            }
            
            temp = temp->next;
        }
        return arr;
    }

};
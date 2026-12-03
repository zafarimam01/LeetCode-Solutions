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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int cnt = 1;
        int first = -1;
        int prevCritical = -1;
        int minDist = INT_MAX;
        ListNode* curr = head->next;
        ListNode* prev = head;

        while(curr->next != NULL){
            if(prev->val > curr->val && curr->next->val > curr->val || prev->val < curr->val && curr->val > curr->next->val){
                if(first == -1){
                    first = cnt;
                }
                else{
                    minDist = min(minDist, cnt-prevCritical);
                    
                }
                prevCritical = cnt;
            }
            prev = curr;
            curr = curr->next;
            cnt++;

        }
        if(first == -1 || first == prevCritical){
            return {-1,-1};
        }
        int maxDist = prevCritical-first;
        return {minDist,maxDist};

    }
};
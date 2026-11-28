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
    ListNode* mergeList(ListNode* l1,ListNode* l2){
        ListNode* newList = new ListNode(0);
        ListNode* lp = newList;
        while(l1 != NULL && l2 != NULL){
            if(l1->val <= l2->val){
                lp->next = l1;
                l1 = l1->next;
                lp = lp->next;
            }
            else{
                lp->next = l2;
                l2 = l2->next;
                lp = lp->next;
            }
        }
        if(l1 != NULL){
            lp->next = l1;
        }
        else if(l2 != NULL){
            lp->next = l2;
        }
        ListNode* head = newList->next;
        delete(newList);
        return head;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) return nullptr;
        ListNode* head = lists[0];
        for(int i=1; i<lists.size(); ++i){
            head = mergeList(head,lists[i]);
        }
        return head;
    }
};
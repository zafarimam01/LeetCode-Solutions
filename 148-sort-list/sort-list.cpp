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
    ListNode* middleElement(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    ListNode* mergeList(ListNode* left,ListNode* right){
        ListNode* dummy = new ListNode(0);
        ListNode* l1 = dummy;
        while(left != NULL && right != NULL){
            if(left->val <= right->val){
                l1->next = left;
                left = left->next;
            }
            else{
                l1->next = right;
                right = right->next;
            }
            l1 = l1->next;
        }
        if(left != NULL){
            l1->next = left;
        }
        else if(right != NULL){
            l1->next = right;
        }
        return dummy->next;
    }
    ListNode* mergeSort(ListNode* head){
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* mid = middleElement(head);
        ListNode* leftHead = head;
        ListNode* rightHead = mid->next;
        mid->next = NULL;
        
        leftHead = mergeSort(leftHead);
        rightHead = mergeSort(rightHead);

        head = mergeList(leftHead,rightHead);
        return head;
    }
    ListNode* sortList(ListNode* head) {
        head = mergeSort(head);
        return head;
    }
};
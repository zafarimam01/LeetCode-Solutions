/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* temp = head;
        while(temp != NULL){
            Node* newNode = new Node(temp->val);
            Node* tempNxt = temp->next;
            
            temp->next = newNode;
            newNode->next = tempNxt;
            temp = tempNxt;
        }
        temp = head;
        while(temp != NULL){
            Node* copyNode = temp->next;
            if(temp->random){
                copyNode->random = temp->random->next;
            }
            else{
                copyNode->random = nullptr;
            }
           temp = temp->next->next;
           
        }
        Node* dummy = new Node(0);
        Node* con = dummy;
        temp = head;
        while(temp != NULL){
            con->next = temp->next;
            con = con->next;
            temp->next = temp->next->next;
            temp = temp->next;
        }
        return dummy->next;
    }

};
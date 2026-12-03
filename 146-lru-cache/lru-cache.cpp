class Node{
public:
    Node* next;
    Node* prev;
    int key;
    int value;
    Node(int k,int v){
        key = k;
        value = v;
        next = nullptr;
        prev = nullptr;

    }
};
class LRUCache {
public:
    Node* head;
    Node* tail;
    unordered_map<int,Node*> mp;
    int cap;
    LRUCache(int capacity) {
        cap = capacity;
        mp.clear();
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev = head;
    }
    void deleteNode(Node* node){
        Node* prevNode = node->prev;
        Node* nxtNode = node->next;
        prevNode->next = nxtNode;
        nxtNode->prev = prevNode;
    }
    void insertNode(Node* node){
        Node* headnxt = head->next;
        head->next = node;
        node->prev = head;
        node->next = headnxt;
        headnxt->prev = node;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        Node* ans = mp[key];
        deleteNode(ans);
        insertNode(ans);
        return ans->value;
    }
    
    void put(int key, int value) {
       if(mp.find(key) != mp.end()){
            Node* node = mp[key];
            node->value = value;
            deleteNode(node);
            insertNode(node);
            return;
        }
        if(mp.size() == cap){
            Node* node = tail->prev;
            mp.erase(node->key);
            deleteNode(node);
            delete(node);
        }
        Node* newNode = new Node(key,value);
        insertNode(newNode);
        mp[key] = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
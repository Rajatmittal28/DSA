
// method 1 

class LRUCache {
public:
    int size;
    // key-value pair 
    list<pair<int,int>> dll;
    // map's value will be pointing to a doubly linked list it is a kind of pointer(iterator it is of type list)
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    LRUCache(int capacity) {
        size = capacity;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()){
            return -1;
        }
        else{
            auto it = mp[key];
            // in dll pair we have value at second place while storing
            int val = it->second;
            dll.erase(it);

            dll.push_front({key,val});
            mp[key] = dll.begin();
            return val;
        }
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            auto it = mp[key];
            dll.erase(it);    
        }
        else{
            if(mp.size() == size){
                auto rit = dll.rbegin();
                mp.erase(rit->first);
                dll.pop_back();
            }
        }
        // storing key-value pair in dll 
        dll.push_front({key, value});
        mp[key] = dll.begin();
    }
};




// method 2
class node{
    public:
        int key;
        int val;
        node* prev;
        node* next;
        node(int key, int val){
            this->key = key;
            this->val = val;
        }
};

class LRUCache {
public:    
    node* head = new node(-1,-1);
    node* tail = new node(-1,-1);
    int capacity;
    unordered_map<int,node*> map;
    
    LRUCache(int capacity) {
        this->capacity = capacity;
        head->next = tail;
        tail->prev = head;
    }
    
    void deleteNode(node* curNode){
        node* prevNode = curNode->prev;
        node* nextNode = curNode->next;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }
    
    void addNode(node* curNode){
        curNode->next = head->next;
        curNode->prev = head;
        curNode->next->prev = curNode;
        head->next = curNode;
    }
    
    int get(int key) {
        if(map.find(key) == map.end()) return -1;
        node* curNode = map[key];
        int result = curNode->val;
        map.erase(key);
        deleteNode(curNode);
        addNode(curNode);
        map[key] = head->next;
        return result;
    }
    
    void put(int key, int value) {
        if(map.find(key) != map.end()){
            node* curNode = map[key];
            map.erase(key);
            deleteNode(curNode);
        }
        if(map.size() == capacity){
            map.erase(tail->prev->key);
            deleteNode(tail->prev);
        }
        addNode(new node(key,value));
        map[key] = head->next;
    }
};





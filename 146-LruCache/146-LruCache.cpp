// Last updated: 12/20/2026, 2:24:47 PM
class DLL{
    public:
    int k, v;
    DLL *next, *prev;
    DLL(int key, int val): k(key), v(val), next(nullptr), prev(nullptr){}
};

class LRUCache {
    int capacity;
    unordered_map<int, DLL*> nodes;
    DLL *left, *right;
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
        left = new DLL(0, 0);
        right = new DLL(0, 0);
        left->next = right;
        right->prev = left;
    }
    
    void insert(DLL* t){
        DLL* prev = right->prev;
        prev->next = t;
        right->prev = t;
        t->prev = prev;
        t->next = right;
    }

    void remove(DLL* t){
        DLL* prev = t->prev;
        DLL* next = t->next;
        prev->next = next;
        next->prev = prev;
    }

    int get(int key) {
        if(nodes.find(key) != nodes.end()){
            DLL* node = nodes[key];
            remove(node);
            insert(node);
            return node->v;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(nodes.find(key) != nodes.end()){
            remove(nodes[key]);
        }
        DLL* newNode = new DLL(key, value);
        nodes[key] = newNode;
        insert(newNode);

        if(nodes.size() > capacity){
            DLL* lru = left->next;
            remove(lru);
            nodes.erase(lru->k);
            delete lru;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
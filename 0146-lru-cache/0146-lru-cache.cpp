class Node{
    public :
    pair <int, int> data;
    Node* prev, *next;

    Node(int key, int data){
        this->data.second = data;
        this->data.first = key;
        prev = NULL;
        next = NULL;
    }

    Node(int key, int data, Node* prev){
        this->data.second = data;
        this->data.first = key;

        if(prev != NULL){
            this->prev = prev;
            prev->next = this;
        }
    }


};

class LRUCache {
private:
    int capacity;
    int count;
    unordered_map<int, Node*> lruHash;
    Node* lastNode;
    Node* firstNode;
public:

    LRUCache(int capacity) {
        count = 0;
        this->capacity = capacity;
        firstNode = new Node(-1, -1);
        lastNode = new Node(-1, -1);

        firstNode->next = lastNode;
        lastNode->prev = firstNode;
    }

    void linkNode(Node* start){
        start->prev = lastNode->prev;
        start->next = lastNode;

        lastNode->prev->next = start;
        lastNode->prev = start;

    }

    Node* deleteNode(Node* start){
        
        Node* previous = start->prev;
        Node* forward = start->next;

        previous->next = forward;
        forward->prev = previous;
        start->prev = start->next = nullptr;

        return start;
    }

    int get(int key) {
        // -1 1 2 3 -1
        auto cache = lruHash.find(key);

        if(cache != lruHash.end()){
            Node* cacheNode = cache->second;

            cacheNode = deleteNode(cacheNode);
            linkNode(cacheNode);

            return cacheNode->data.second;
        }
        return -1;
    }
    
    void put(int key, int value) {
        // -1  1 2 3  -1
        auto cache = lruHash.find(key);
        Node* cacheNode = nullptr;

        if(cache != lruHash.end()){
            cacheNode = cache->second;
            cacheNode = deleteNode(cacheNode);

            cacheNode->data.second = value;
            linkNode(cacheNode);
            return;
            // lruHash.erase(cacheNode->data.first);
            // delete cacheNode;
            // count--;
        }
        
        if(count >= capacity){
            Node* todel = deleteNode(firstNode->next);
            lruHash.erase(todel->data.first);
            delete todel;
        }
        cacheNode = new Node(key, value);
        lruHash[key] = cacheNode;
        linkNode(cacheNode);
        count++;
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
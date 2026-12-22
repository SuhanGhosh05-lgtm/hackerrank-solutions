// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/abstract-classes-polymorphism/problem?isFullScreen=true
// Problem     Abstract Classes - Polymorphism
// Difficulty  Hard
// Subdomain   Classes
// Platform    HackerRank
// Language    cpp
// Status      Accepted
// Submitted   2026-12-22, 08:31 a.m.
// ──────────────────────────────────────────────────


class LRUCache:public Cache{
    public:
    LRUCache(int capacity){
    cp=capacity;
    head=NULL;
    tail=NULL; 
    }
    void moveToFront(Node* node) {
        if (node == head)
            return;
        // Remove node from its current position
        if (node->prev)
            node->prev->next = node->next;
        if (node->next)
            node->next->prev = node->prev;
        if (node == tail)
            tail = node->prev;
        // Insert node at the front
        node->prev = NULL;
        node->next = head;
        if (head)
            head->prev = node;
        head = node;
        if (tail == NULL)
            tail = node;
    }
     void set(int key, int value) override {

        // If key already exists
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];
            node->value = value;
            moveToFront(node);
            return;
        }

        // If cache is full
        if (mp.size() == (size_t)cp){
            Node* temp = tail;

            tail = tail->prev;

            if (tail)
                tail->next = NULL;
            else
                head = NULL;

            mp.erase(temp->key);
            delete temp;
        }

        // Insert new node at front
        Node* node = new Node(key, value);

        node->next = head;

        if (head)
            head->prev = node;

        head = node;

        if (tail == NULL)
            tail = node;

        mp[key] = node;
    }

    int get(int key) override {

        // Key not found
        if (mp.find(key) == mp.end())
            return -1;

        Node* node = mp[key];

        // Make it most recently used
        moveToFront(node);

        return node->value;
    }
};

class LRUCache {
    struct ListNode {
        int key, val;
        ListNode* left;
        ListNode* right;
        ListNode(int k, int v) : key(k), val(v), left(nullptr), right(nullptr) {}
    };

    int capacity;
    unordered_map<int, ListNode*> map;
    ListNode* head;  // dummy, least-recent side
    ListNode* tail;  // dummy, most-recent side

    void remove(ListNode* node) {
        ListNode* prev = node->left;
        ListNode* next = node->right;
        prev->right = next;
        next->left = prev;
    }

    void insert(ListNode* node) {
        ListNode* prev = tail->left;  // X, current most-recent node (or head if empty)
        node->left = prev;
        node->right = tail;
        prev->right = node;
        tail->left = node;
    }

   public:
    LRUCache(int capacity) {
        this->capacity = capacity;
        head = new ListNode(0, 0);
        tail = new ListNode(0, 0);
        head->right = tail;
        tail->left = head;
    }

    int get(int key) {
        auto it = map.find(key);
        if (it == map.end()) return -1;
        ListNode* node = it->second;
        remove(node);
        insert(node);  // at the most-recent end
        return node->val;
    }

    void put(int key, int value) {
        auto it = map.find(key);
        if (it != map.end()) {
            remove(it->second);
            delete it->second;
        }
        ListNode* node = new ListNode(key, value);
        map[key] = node;
        insert(node);

        if (map.size() > capacity) {
            ListNode* lru = head->right;
            remove(lru);
            map.erase(lru->key);
            delete lru;
        }
    }
};

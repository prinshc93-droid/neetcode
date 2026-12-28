class LinkedList {
    struct Node { int val; Node* next; Node(int v, Node* n = nullptr) : val(v), next(n) {} };
    Node* head = nullptr;
    public:
    LinkedList() = default;
    int get(int index) {
        if (index < 0) return -1;
        Node* cur = head;
        while (cur && index--) cur = cur->next;
        return cur ? cur->val : -1;
    }
    void insertHead(int val) { head = new Node(val, head); }
    void insertTail(int val) {
        Node** cur = &head;
        while (*cur) cur = &((*cur)->next);
        *cur = new Node(val);
    }
    bool remove(int index) {
        if (index < 0) return false;
        Node** cur = &head;
        while (*cur && index--) cur = &((*cur)->next);
        if (!*cur) return false;
        Node* old = *cur;
        *cur = old->next;
        delete old;
        return true;
    }
    vector<int> getValues() {
        vector<int> values;
        for (Node* cur = head; cur; cur = cur->next) values.push_back(cur->val);
        return values;
    }
    ~LinkedList() { while (head) { Node* n = head->next; delete head; head = n; } }
};
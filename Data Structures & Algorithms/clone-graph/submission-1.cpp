/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
private:
    // Maps original node pointer -> cloned node pointer
    unordered_map<Node*, Node*> visited;

public:
    Node* cloneGraph(Node* node) {
        // Base case: empty graph
        if (!node) {
            return nullptr;
        }

        // If the node was already cloned, return its copy immediately
        if (visited.find(node) != visited.end()) {
            return visited[node];
        }

        // Create a new clone for the current node and record it before traversing
        Node* cloneNode = new Node(node->val);
        visited[node] = cloneNode;

        // Recursively clone all neighbors and attach them to the cloned node
        for (Node* neighbor : node->neighbors) {
            cloneNode->neighbors.push_back(cloneGraph(neighbor));
        }

        return cloneNode;
    }
};

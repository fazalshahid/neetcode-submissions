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
#include <bits/stdc++.h>
class Solution {
public:
    Node* copyRandomList(Node* head) {
        std::unordered_map <Node*, Node*> mp;

        auto headCopy = head;
        while (head) {
            Node* copy = new Node {head->val};
            mp[head] = copy;
            head = head->next;
        }

        head = headCopy;

        Node* dummy = new Node{-1};
        auto last = dummy;
        while(head) {
            if (head->next) {
                mp[head]->next = mp[head->next];
            }

            if (head->random) {
                mp[head]->random = mp[head->random];
            }
            last->next = mp[head];
            last = mp[head];
            head = head->next;
        }

        return dummy->next;
    }
};

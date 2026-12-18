#include <bits/stdc++.h>
using namespace std;


class ListNode {
public:
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class DListNode {
public:
    int val;
    DListNode *prev;
    DListNode *next;
    DListNode() : val(0), prev(nullptr), next(nullptr) {}
    DListNode(int x) : val(x), prev(nullptr), next(nullptr) {}
    DListNode(int x, DListNode *prev, DListNode *next) : val(x), prev(prev), next(next) {}
};

//alias
using Node = ListNode;

class Solution {
public:

    ListNode* middleNode(ListNode* head){
        
        if(head || head -> next == nullptr)
            return head;
        
        ListNode* slow = head; 
        ListNode* fast = head;

        while(fast && fast -> next){
            slow = slow -> next; 
            fast = fast -> next -> next;   
        }
        
        return slow; 
    }

};
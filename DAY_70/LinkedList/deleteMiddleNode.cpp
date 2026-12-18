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

    ListNode* deleteMiddle(ListNode* head){

        if(head == nullptr || head -> next == nullptr)
            return nullptr; 

        ListNode* slow = head; 
        ListNode* fast = head;
        
        ListNode* prev = nullptr; 

        while(fast && fast -> next){
            prev = slow; 
            slow = slow -> next; 
            fast = fast -> next -> next; 
        }

        prev -> next = slow -> next; 
        slow -> next = nullptr; 
        delete(slow); 

        return head; 
    }

};
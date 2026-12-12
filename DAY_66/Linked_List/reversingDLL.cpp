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

class Solution {
public:

    ListNode* addTwoNumber(ListNode* l1 , ListNode* l2){
        ListNode* dum = new ListNode(); 
        ListNode* temp = dum; 
        int crr = 0; 

        while(l1 != nullptr || l2 != nullptr || crr){
            int sum = 0; 

            if(l1 != nullptr){
                sum += l1 -> val; 
                l1 = l1 -> next; 
            }

            if(l2 != nullptr){
                sum += l2 -> val; 
                l2 = l2 -> next; 
            }

            sum += crr; 
            crr = sum / 10; 

            ListNode* newNode = new ListNode(sum % 10); 
            temp -> next = newNode; 
            temp = newNode; 
        }

        ListNode* head = dum -> next; 
        return head; 
    }

};
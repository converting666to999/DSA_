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

        ListNode* arrayToList(vector<int> &arr)
        {
            ListNode* head = new ListNode(arr[0]); 
            ListNode* dum = head;
            
            for(int i = 0; i < arr.size(); i++){
                ListNode* temp = new ListNode(arr[i]); 
                dum -> next = temp;
                dum = temp;  

            }

            return head; 
        }

};
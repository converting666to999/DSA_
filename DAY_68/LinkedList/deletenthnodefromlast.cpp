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

        // TC -> O(n) + O(length - n); sc -> O(1)
        ListNode* removeNnode(ListNode* &head , int n){
            
            // Edge cases
            if(head == nullptr || head -> next == nullptr)
                return nullptr; 

            ListNode* temp = head;
            int cnt = 0; 

            while(temp){
                cnt++; 
                temp = temp -> next; 
            }

             // more edge cases
            if(cnt == n)
                return head -> next; 

            // calculating the pos 
            int pos = cnt - n + 1;

            //reinitializing the cnt and temp 
            cnt = 0; 
            temp = head; 

            while(temp){
                cnt++; 
                if(cnt == pos - 1) break; 
                temp = temp -> next; 
            }

            ListNode* dltNode = temp -> next;
            temp -> next = temp -> next -> next; 
            free(dltNode); 
            
            return head; 
        }

        ListNode* deleteNodeOptimal(ListNode* &head , int  n){
            
            // edge cases 
            if(head == nullptr || head -> next == nullptr)
                return nullptr; 

            ListNode* fast = head;
            ListNode* slow = head;  

            for(int i = 0; i < n; i++)
                fast = fast -> next;
            
            // edge case
            if(fast == nullptr){
                return head -> next; 
                delete(head); 
            }

            while(fast -> next != nullptr){
                slow = slow -> next; 
                fast = fast -> next; 
            }

            ListNode* dltNode = slow -> next; 
            slow -> next = slow -> next -> next; 
            delete(dltNode); 

            return head; 

        }

};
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

    // brute force
    ListNode* intersectedNode(ListNode* headA , ListNode* headB){

        //edge case
        if(headA  == nullptr && headB == nullptr)
            return nullptr; 

        ListNode* temp = headA; 
        map<ListNode* , int>  mpp; 

        while(temp){
            mpp[temp] = 1;
            temp = temp -> next; 
        }

        temp = headB;  

        while(temp){
            if(mpp.find(temp) != mpp.end())
                return temp; 

            temp = temp -> next; 
        }

        return nullptr; 
    }

    ListNode* intersection(ListNode* headA , ListNode* headB){
        ListNode* temp = headA; 
        int32_t n1 = 0, n2 = 0;

        while(temp){
            n1++; 
            temp = temp -> next; 
        }

        temp = headB;  

        while(temp)
        { 
            n2++; 
            temp = temp -> next; 
        } 

        ListNode* listA = headA; 
        ListNode* listB = headB; 

        // could use a function for this
        if(n1 > n2){
            int32_t jump = n1 - n2;
            for(int i = 0; i < jump; i++)
                listA = listA -> next;
        } 
        else{
            int32_t jump = n2 - n1; 
            for(int i = 0; i < jump; i++)
                listB = listB -> next; 
        }

        while(listA != listB){ 
            listA = listA -> next;
            listB = listB -> next; 
        }

        return listA;
    }

    //optimal approach
    ListNode* intersectionOp(ListNode* headA , ListNode* headB){

        if(headA == nullptr && headB == nullptr)
            return nullptr;

        ListNode* ListA = headA; 
        ListNode* ListB = headB; 

        while(ListA != ListB){
            

            ListA = ListA -> next; 
            ListB = ListB -> next;
            
            if(ListA == ListB) return ListA; 

            if(ListA == nullptr) ListA = headB; 
            if(ListB == nullptr) ListB = headA; 
        }

        return ListA; 
    }

};
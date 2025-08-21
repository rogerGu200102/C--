/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
#include <iostream>
using namespace std;
struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* header=nullptr;
        ListNode* answer=nullptr;
        int upper=0;
        while(l1!=nullptr||l2!=nullptr){
            if(answer==nullptr){
                header=new ListNode;
                answer=header;
            }
            else{
                answer->next=new ListNode;
                answer=answer->next;
            }
            int x1,x2;
            if(l1==nullptr){
                x1=0;
            }
            else{
                x1=l1->val;
                l1=l1->next;
            }
            if(l2==nullptr){
                x2=0;
            }
            else{
                x2=l2->val;
                l2=l2->next;
            }
            upper+=x1+x2;
            answer->val=upper%10;
            upper=upper/10;
            
        }
        if(upper!=0){
            answer->next=new ListNode;
            answer=answer->next;
            answer->val=upper;
        }
        return header;
    }
};
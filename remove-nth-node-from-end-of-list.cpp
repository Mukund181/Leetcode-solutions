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
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size=0;
        ListNode *temp=head;
        while(temp!=nullptr){
            size=size+1;
            temp = temp->next;
        }
        int end = size-n;
        int i=1;
        if(size==1){
            return nullptr;
        }
        if(size==n){
            ListNode *todel = head;
            head=head->next;
            delete todel;
            return head;
        }
        ListNode *curr =head;
        while(i<end){
            curr = curr->next;
            i++;
        }
        if(curr->next->next==nullptr){
            ListNode *todel = curr->next;
            curr->next=nullptr;
            delete todel;
            return head;
        }
        ListNode *todel = curr->next;
        curr->next=curr->next->next;
        delete todel;

        return head;
    }
};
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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr || head->next== nullptr){
            return head;
        }
        ListNode *tail=head;
        int n=1;
        while(tail->next!=nullptr){
            tail=tail->next;
            n++;
        }
        k = k%n;
        if(k==0){
            return head;
        }
        tail->next = head;
        ListNode *temp = head;
        int step = n-k-1;
        while(step--){
            temp = temp->next;
        }
        ListNode *newhead = temp->next;
        temp->next=nullptr;
        head = newhead;
        return head;
    }
};
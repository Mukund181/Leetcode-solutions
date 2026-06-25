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
    ListNode* middleNode(ListNode* head) {
        int size=0;
        ListNode *temp=head;
        while(temp!=nullptr){
            size++;
            temp=temp->next;
        }
        int i=0;
       ListNode *curr=head;
        while(curr!=nullptr && i!=size/2 ){
            curr=curr->next;
            i++;
        }
        return curr;
    }
};
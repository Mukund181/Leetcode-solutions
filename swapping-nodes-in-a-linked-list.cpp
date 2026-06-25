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
    ListNode* swapNodes(ListNode* head, int k) {
        int size=0;
        ListNode *temp=head;
        while(temp!=nullptr){
            size= size+1;
            temp=temp->next;
        }
        ListNode *x = nullptr;
        ListNode *y=nullptr;
        ListNode*temp2=head;
        for(int i=1;i<=size;i++){
           if(i==k){
            x = temp2;
           }
           if(i==size-k+1){
            y = temp2;
           }
           temp2= temp2->next;
        }
        swap(x->val,y->val);

        return head;
    }
};
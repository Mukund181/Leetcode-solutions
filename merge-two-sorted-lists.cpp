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
    ListNode *insertLL(ListNode*head,int val){
        if(head==nullptr){
            return new ListNode(val);
        }
        ListNode *temp=head;
        while(temp->next!=nullptr){
            temp = temp->next;
        }
        temp->next = new ListNode(val);

        return head;
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        priority_queue<int,vector<int>,greater<int>>pq;
        ListNode *temp1 = list1;
        while(temp1!=nullptr){
            pq.push(temp1->val);
            temp1 = temp1->next;
        }
        ListNode *temp2 = list2;
        while(temp2!=nullptr){
            pq.push(temp2->val);
            temp2 = temp2->next;
        }
        ListNode *head = nullptr;
        while(!pq.empty()){
           int val = pq.top();
           head= insertLL(head,val);
           pq.pop();
        }
        return head;
    }
};
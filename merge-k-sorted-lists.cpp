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
    ListNode* insertLL(ListNode *head,int &val){
        if(head==nullptr){
            head = new ListNode(val);
        }
        else {
            ListNode *temp = head;
            while(temp->next!=nullptr){
                temp = temp->next;
            }
            temp->next = new ListNode(val);
        }
        return head;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<int,vector<int>,greater<int>>pq;
        for(ListNode *head : lists){
            ListNode *temp = head;
            while(temp!=nullptr){
                pq.push(temp->val);
                temp = temp->next;
            }
        }
        ListNode *head=nullptr;
        while(!pq.empty()){
            int val = pq.top();
            head = insertLL(head,val);
            pq.pop();
        }
        return head;
    }
};
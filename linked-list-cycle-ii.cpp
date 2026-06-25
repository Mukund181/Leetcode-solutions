class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        unordered_map<ListNode*, int> visited;

        ListNode *temp = head;

        while(temp != nullptr) {
            if(visited.find(temp) != visited.end()) {
                return temp;
            }

            visited[temp] = 1;
            temp = temp->next;
        }

        return nullptr;
    }
};
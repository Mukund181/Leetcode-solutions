class Solution {
public:
    string frequencySort(string s) {
        string ans="";
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue<pair<int,char>>pq;
        for(auto p : mp){
            pq.push({p.second,p.first});
        }
        while(!pq.empty()){
            pair<int,char> p = pq.top();
            for(int i=1;i<=p.first;i++){
                ans.push_back(p.second);
            }
            pq.pop();
        }
        return ans;
    }
};
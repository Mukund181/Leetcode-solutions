class Solution {
public:

    struct cmp {
        bool operator()(pair<int,string> a, pair<int,string> b) {
            if(a.first == b.first) {
                return a.second > b.second; // alphabetical order
            }
            return a.first < b.first;       // higher frequency first
        }
    };

    vector<string> topKFrequent(vector<string>& words, int k) {

        unordered_map<string,int> mp;
        for(string s : words) {
            mp[s]++;
        }

        priority_queue<pair<int,string>,
                       vector<pair<int,string>>,
                       cmp> pq;

        for(auto p : mp) {
            pq.push({p.second, p.first});
        }

        vector<string> res;

        for(int i = 0; i < k; i++) {
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }
};
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        if(p.size()>s.size()){
            return {};
        }
        vector<int>res;
        unordered_map<char,int>a,b;
        for(int i=0;i<p.size();i++){
            a[p[i]]++;
            b[s[i]]++;
        }
        if(a==b){
            res.push_back(0);
        }
        for(int i=p.size();i<s.size();i++){
            b[s[i]]++;
            b[s[i-p.size()]]--;
            if(b[s[i-p.size()]]==0) b.erase(s[i-p.size()]);
            if(a==b){
                res.push_back(i-p.size()+1);
            }
        }
        return res;
    }
};
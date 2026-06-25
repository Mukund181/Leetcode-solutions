class Solution {
public:
    int calculate(string s) {
        for(int i=0;i<s.size();i++){
            if(s[i]=='(' || s[i]==')'){
                s.erase(s.begin()+i);
            }
        }
        int n=s.size();
        if(n==0) return 0;
        stack<int>st;
        int curr= 0;
        char op = '+';
        for(int i=0;i<n;i++){
            char ch = s[i];
            if(isdigit(ch)){
                curr = (curr*10)+(ch-'0');
            }
            if(!isdigit(ch) && !isspace(ch) || i==n-1){
                if(op=='-'){
                    st.push(-curr);
                }
                else if(op=='+'){
                    st.push(curr);
                }
                else if(op=='*'){
                    int m = st.top();
                    st.pop();
                    st.push(m*curr);
                }
                else if(op=='/'){
                    int m = st.top();
                    st.pop();
                    st.push(m/curr);
                }
                op = ch;
                curr = 0;
            }
        }
        int res=0;
        while(!st.empty()){
            res = res + st.top();
            st.pop();
        }
        return res;
    }
};
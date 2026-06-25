class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> str;

        for(int num : nums) {
            str.push_back(to_string(num));
        }

        for(int i = 0; i < str.size(); i++) {
            for(int j = 0; j < str.size() - i - 1; j++) {
                if(str[j] + str[j + 1] < str[j + 1] + str[j]) {
                    swap(str[j], str[j + 1]);
                }
            }
        }

        if(str[0] == "0")
            return "0";

        string ans = "";
        for(int i = 0; i < str.size(); i++) {
            ans += str[i];
        }

        return ans;
    }
};
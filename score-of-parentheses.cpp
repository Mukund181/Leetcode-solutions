class Solution {
public:
        int scoreOfParentheses(string S) {
        stack<int> stack;
        int score = 0;
        for (char i : S)
            if (i == '(') {
                stack.push(score);
                score = 0;
            }
            else {
                score += stack.top() + max(score, 1);
                stack.pop();
            }
        return score;
    }
};
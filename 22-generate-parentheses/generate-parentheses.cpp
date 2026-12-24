class Solution {
public:
    vector<string> result;
    void solve(int n, int open, int close, string state) {
        if (close == n) {
            result.push_back(state);
            return ;
        }
          
        if (open < n)
            solve(n, open + 1, close, state + "(") ;
        
        if(close < open)
           solve(n, open, close + 1 , state + ")");

    }
    vector<string> generateParenthesis(int n) {
        solve(n,0,0,"");
        return result;
    }
};

class Solution {
public:
    vector<vector<int>> result;

    void solve(vector<int>& candidate, int target,
               int i, int sum, vector<int>& current) {

        if (sum == target) {

            bool exists = false;

            for (auto v : result) {
                if (v == current) {
                    exists = true;
                    break;
                }
            }

            if (!exists)
                result.push_back(current);

            return;
        }

        if (i >= candidate.size() || sum > target)
            return;

    
        current.push_back(candidate[i]);

        solve(candidate, target, i + 1,
              sum + candidate[i], current);

        current.pop_back();
       
        int next = i+1;
        
        while(next < candidate.size() && candidate[i] == candidate[next])
             next ++;

        solve(candidate, target, next,
              sum, current);
    }

    vector<vector<int>> combinationSum2(
        vector<int>& candidates, int target) {

        result.clear();

        sort(candidates.begin(), candidates.end());

        vector<int> current;

        solve(candidates, target, 0, 0, current);

        return result;
    }
};
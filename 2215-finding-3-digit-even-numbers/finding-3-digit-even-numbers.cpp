class Solution {
public:
    set<int> ans;

    void calc(vector<int>&digits,vector<int>&used,int num,int len){
        if(len == 3){
            if (num%2==0 ) ans.insert(num);
            return;
        }
        for(int i = 0 ; i < digits.size();i++){
            if(used[i])
             continue;
            if( len == 0 && digits[i] == 0)
             continue;

            if (len == 2 && digits[i] % 2 != 0)
                continue;

            used[i] = true;

            calc(digits,used, num*10 + digits[i], len+1 );
            used[i] = false;

        }      
    }
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int>used(digits.size(),false);
        calc(digits,used,0,0);

        vector<int>vv;
        for(auto st:ans)
         vv.push_back(st);
      return vv;
    }
};
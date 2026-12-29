class Solution {
public:
    int minBitFlips(int start, int goal) {
        bitset<30>b(start);
        bitset<30>a(goal);
        int cnt = 0;
        for(int i=0;i<30; i++){
            if(b[i]!=a[i]) cnt++;
        }
        return cnt;
    }
};
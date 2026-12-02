class Solution {
public:
    int findPoisonedDuration(vector<int>& ts, int d) {
        if(ts.empty()|| d==0) return 0;
        int res=0;
        for(int i=0;i<ts.size()-1;i++){
            res+=min(d,ts[i+1]-ts[i]);
        }
        return res+d;
    }
};
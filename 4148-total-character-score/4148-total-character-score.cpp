class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int res=0;
        vector<pair<char,int>>freq;
        for(int i=0;i<chars.size();i++){
           freq.push_back({chars[i],limits[i]});
        }
        unordered_map<char,int>frqword;
        for(auto it:word){
            frqword[it]++;
        }
        for(auto it:freq){
            char c=it.first;
            int earnsc=it.second;
            res+=min(earnsc,frqword[c]);
        }
        return res;
    }
};
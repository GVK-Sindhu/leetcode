class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>freq;
        vector<int>res;
        for(auto it:bulbs){
            freq[it]++;
        }
        for(auto it:freq){
            if(it.second %2==1){
                res.push_back(it.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};
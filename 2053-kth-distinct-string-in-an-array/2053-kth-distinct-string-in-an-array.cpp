class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;
        for(auto it:arr){
            freq[it]++;
        }
        int c=0;
        for(auto it:arr){
            if(freq[it]==1){
                c++;
                if(c==k){
                    return it;
                }
            }
        }
        return "";
    }
};
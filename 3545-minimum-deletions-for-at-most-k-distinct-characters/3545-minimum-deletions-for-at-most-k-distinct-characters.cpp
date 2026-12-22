class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>freq;
        for(char c:s){
            freq[c]++;
        }
        if(freq.size()<=k){
            return 0;
        }
        else{
            int extra=freq.size()-k;
            vector<pair<int,char>>freqarr;
            for(auto it:freq){
                freqarr.push_back({it.second,it.first});
            }
            sort(freqarr.begin(),freqarr.end());
            int s=0,c=0;
            for(auto it:freqarr){
                if(c==extra){
                    break;
                }
                s+=it.first;
                c++;
            }
            return s;
        } 
    }
};
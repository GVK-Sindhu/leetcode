class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string tmp="";
        for(string &temp:words){
           for(int i=0;i<temp.size();i++){
               tmp+=temp[i];
            }
            if(tmp==s){
                return true;
            }
        }
        return false;
        // if(s.size()>tmp.size()){
        //     return false;
        // }
        // for(int i=0;i<s.size();i++){
        //     if(s[i]!=tmp[i]){
        //         return false;
        //     }
        // }
        // return true;
    }
};
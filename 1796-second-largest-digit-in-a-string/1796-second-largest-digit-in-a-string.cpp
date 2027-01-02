class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1,smaxi=-1;
        for(auto it:s){
            if(isdigit(it)){
                int digi=it-'0';
                if(maxi<digi){
                    smaxi=maxi;
                    maxi=digi;
                }
                else if(smaxi<digi && maxi!=digi){
                    smaxi=digi;
                }
            }
        }
        return smaxi;
    }
};
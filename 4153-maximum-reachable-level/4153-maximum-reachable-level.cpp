class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int  cur=x,time=0;
        while(cur<100){
            if(cur<70){
                if(time+fastRate>t){
                    break;
                }
                time+=fastRate;
                cur++;
            }
            else{
                if(time+slowRate>t){
                    break;
                }
                time+=slowRate;
                cur++;
            }
        }
        return cur;
    }
};
class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int t=0;
        numChildren+=1;
        while(1){
            int r=0;
            if(numAdults>=4) numAdults-=4;
            else{
                r=abs(numAdults-4);
                numAdults=0;
            }
            if(numChildren>=8+r) numChildren-=(8+r);
            else{
                r+=abs(numChildren-(8+r));
                numChildren=0;
            }
            if(numChildren==0) return t;
            t+=5;
        }
        return 0;
    }
};

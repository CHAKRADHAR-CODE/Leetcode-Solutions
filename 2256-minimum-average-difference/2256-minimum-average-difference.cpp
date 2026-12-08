class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long s = accumulate(nums.begin(),nums.end(),0LL),m=0,mi=LLONG_MAX,n=nums.size(),t;
        long long a=s;
        for(int i=0;i<n-1;i++){
            m+=nums[i];
            s-=nums[i];
            long long j=mi;
            mi=min(mi,abs((m/(i+1))-(s/(n-i-1))));
            if(mi!=j) t=i;
        }
        long long j=mi;
        mi=min(mi,a/n);
        if(mi!=j) t=n-1;
        return t;
    }
};
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> x;
        for(int i=0;i<nums.size();i++) x[nums[i]] = i;
        for(int i=0;i<operations.size();i++){
            int j = x[operations[i][0]];
            nums[j] = operations[i][1];
            x.erase(operations[i][0]);
            x[operations[i][1]]=j; 
        }
        return nums;
    }
};
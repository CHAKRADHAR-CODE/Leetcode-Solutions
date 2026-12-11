class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        string s = "";
        for(int i:nums) s+=to_string(i);
        nums.clear();
        for(char i:s) nums.push_back(i-'0');
        return nums;
    }
};
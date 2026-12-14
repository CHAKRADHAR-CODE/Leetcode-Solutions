class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum = accumulate(shifts.begin(),shifts.end(),0LL);
        for(int i=0;i<s.length();i++){
            s[i] = 'a'+(s[i]-'a'+sum)%26;
            sum-=shifts[i];
        }
        return s;
    }
};
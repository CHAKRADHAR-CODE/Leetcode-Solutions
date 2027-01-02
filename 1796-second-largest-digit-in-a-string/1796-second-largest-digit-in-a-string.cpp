class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> x;
        vector<int> z;
        for(char i:s){
            int y = i-'0';
            if(y<=9){
                if(!x.contains(y)) z.push_back(y);
                x.insert(y);
            }
        }
        sort(z.begin(),z.end());
        int l = z.size();
        if(l>=2) return z[l-2];
        return -1;
    }
};
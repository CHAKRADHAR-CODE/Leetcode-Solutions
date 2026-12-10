class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<int> x;
        int c=0;
        for(char i:allowed) x.insert(i);
        for(string i:words){
            bool y = true;
            for(char j:i){
                if(!x.contains(j)) y=false; 
            }
            if(y) c++;
        }
        return c;
    }
};
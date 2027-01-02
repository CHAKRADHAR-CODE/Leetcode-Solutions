class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        set<int> x;
        x.insert(edges[0][0]);
        x.insert(edges[0][1]);
        if(x.contains(edges[1][0])) return edges[1][0];
        return edges[1][1]; 
    }
};
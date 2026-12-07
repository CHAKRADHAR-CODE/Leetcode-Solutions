class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length(),c=0;
        queue<int> x;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                x.push(i);
                if(x.size()==2){
                    int m = i-(int)x.front();
                    if(m==2){
                        c++;
                        x={};
                    }
                    else if(m>2){
                        c++;
                        x.pop();
                    }
                    else{
                        if(x.front()==0 || hamsters[x.front()-1] == 'H') return -1;
                        else{
                            c++;
                            x.pop();
                        }
                    }
                }
            }
        }
        if(x.empty()) return c;
        if((x.front()==0 || hamsters[x.front()-1] == 'H') && x.front()+1==n) return -1;
        return c+1;
    }
};

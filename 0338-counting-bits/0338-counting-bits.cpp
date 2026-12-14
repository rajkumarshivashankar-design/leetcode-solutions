class Solution {
public:
    vector<int> countBits(int n) {
        int i=1;vector<int>res;
        res.push_back(0);//for zero push directly
        while(i<=n){
            int count=0;
            int j=i;
            while(j>0){
                count+=j & (1U);
                j>>=1;
            }
            res.push_back(count);
            i++;
        }return res;
    }
};
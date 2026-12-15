class Solution {
public:
    int hammingDistance(int x, int y) {
        int ans=x^y;
        //now xor stores only uncommon bits
        int count=0;
        while(ans>0){
            count+=ans&(1U);
            ans>>=1;
        }return count;
    }
};
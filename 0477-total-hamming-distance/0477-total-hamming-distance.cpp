class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
      int ans=0;
        int n=nums.size();int zero,one;
        for(int i=0;i<32;i++){ //check all 32 bits
            one=0,zero=0;
               for(int j=0;j<n;j++){//check each bit at once of all numbers
                if((nums[j] & 1U)==0)zero++;
                else one++;
                nums[j]>>=1;//right shift one bit
               }
               ans+=one*zero;
            
        }return ans;
    }
};
class Solution {
public:
    void helper(int n,int idx,vector<int>&nums,vector<int>& temp,vector<vector<int>>&res){
              if(idx==n){ res.push_back(temp);
                   return ;
              }
              helper(n,idx+1,nums,temp,res);
              temp.push_back(nums[idx]);
              helper(n,idx+1,nums,temp,res);
              temp.pop_back();
         
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>res;
        int n=nums.size();
          helper(n,0,nums,temp,res);
          return res;
    }
};
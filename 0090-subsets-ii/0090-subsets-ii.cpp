class Solution {
public:
    void helper(int idx,int n,vector<int> &nums,vector<int> &temp,vector<vector<int>> &res){
            
                res.push_back(temp);
                for(int i=idx;i<n;i++){
                    if(i>idx && nums[i]==nums[i-1])continue;
                    temp.push_back(nums[i]);
                    helper(i+1,n,nums,temp,res);
                    temp.pop_back();
                }  
              
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>res;
        int i;int n=nums.size();
        sort(nums.begin(),nums.end());
        helper(0,n,nums,temp,res);
        return res;
    }
};
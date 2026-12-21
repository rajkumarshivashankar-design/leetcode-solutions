class Solution {
public:

    void helper(vector<int> &temp,vector<int>& nums,vector<vector<int>>& res,int idx,int n,vector<bool> &visited){
            if(temp.size()==n){
                       res.push_back(temp);
                       return ;
            }
            
            
            for(int i=0;i<n;i++){
                      if(visited[i])continue;
                      temp.push_back(nums[i]);
                      visited[i]=true;

                      helper(temp,nums,res,i+1,n,visited);
                      temp.pop_back();
                      visited[i]=false;

            }
            
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> visited(nums.size(),false);
        int n=nums.size();
        vector<int>temp;
        vector<vector<int>>res;
        helper(temp,nums,res,0,n,visited);
        return res;
    }
};
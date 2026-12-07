class Solution {
public:
    int sum=0;
   void helper(vector<int> &candidates,int target,vector<vector<int>> &res,vector<int> &temp,int i,int n){
    if(i==n || sum>target){
        return;
    }
    if(sum==target){res.push_back(temp);return;}

   //pick
     sum+=candidates[i];
        temp.push_back(candidates[i]);
        helper(candidates,target,res,temp,i,n);
     
    //unpick
    
    sum-=candidates[i];
    temp.pop_back();
    helper(candidates,target,res,temp,i+1,n);
   
   }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>res;vector<int>temp;
      int i=0;int n=candidates.size();
        helper(candidates,target,res,temp,i,n);
        return res;
    }
};
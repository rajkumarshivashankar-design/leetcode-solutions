class Solution {
public:
    void helper(int idx,int k,int n,vector<int> &temp,vector<vector<int>>& res,int sum){
              
              if(temp.size()==k && sum==n){
                res.push_back(temp);
                return ;
              }
            for(int i=idx;i<=9;i++){
                temp.push_back(i);
                
                if(sum<=n){
                    
                    sum+=i;
                helper(i+1,k,n,temp,res,sum);
                }
                sum-=i;
                temp.pop_back();
            }
              
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>temp;
        vector<vector<int>>res;
        int sum=0;
        helper(1,k,n,temp,res,0);
        return res;
    }
};
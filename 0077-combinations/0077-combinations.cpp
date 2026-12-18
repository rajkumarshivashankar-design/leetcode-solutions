class Solution {
public:
    void helper(int i,int n,int k,vector<vector<int>> &res,vector<int> &temp){

           if(temp.size()==k){
            res.push_back(temp);return; //pruning 
           }
         
           if(i==n+1)return;
           
           for(int idx=i;idx<=n;idx++){
            temp.push_back(idx);
            helper(idx+1,n,k,res,temp);
            temp.pop_back();
           
           }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>>res;
        vector<int>temp;
        helper(1,n,k,res,temp);
        return res;
    }
};
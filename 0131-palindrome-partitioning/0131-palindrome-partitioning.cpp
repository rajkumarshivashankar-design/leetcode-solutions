class Solution {
public:
    bool isPal(string &s,int l,int r){
        
        while(l<r){
            if(s[l]!=s[r])return false;
            l++;r--;
        }
            return true;
    }
    void helper(int idx,int n,vector<vector<string>> &res, vector<string>temp
    ,string s){
        if(idx==s.size()){
            res.push_back(temp);
        }
        for(int i=idx;i<n;i++){
            
            if(!isPal(s,idx,i)){
                continue;
            }
            temp.push_back(s.substr(idx,i-idx+1));
            helper(i+1,n,res,temp,s);
            temp.pop_back();
        }
    }
    vector<vector<string>> partition(string s) {
        int n=s.size();
        vector<vector<string>> res;
        vector<string>temp;
        helper(0,n,res,temp,s);
        return res;
    }
};
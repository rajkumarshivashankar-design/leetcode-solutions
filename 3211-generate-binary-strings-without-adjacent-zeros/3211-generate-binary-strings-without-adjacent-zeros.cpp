class Solution {
public:
    
    void helper(vector<string>& res,string temp,int n,int i){
        if(i==n){
            res.push_back(temp);
            return ;
        }
        

        if(temp.empty() || temp[i-1]=='1') {temp+='0';
        
        helper(res,temp,n,i+1);
        temp.pop_back();
    }
         temp+='1';
          helper(res,temp,n,i+1);
         
       
      

    }
    vector<string> validStrings(int n) {
        vector<string>res;
        string temp;int i=0;
         helper(res,temp,n,i);
         return res;
    }
};
class Solution {
public:
    void fun(string& digits , int n , int ind , vector<string>& ans , string& ds , vector<string>& mp){
        if(ind == n){
            ans.push_back(ds);
            return ;
        }
        int letter = digits[ind] -'0';
        string dig =mp[letter];
        for(int i=0 ; i<dig.size() ; i++){
            ds.push_back(dig[i]) ;
            fun(digits , n , ind+1  , ans , ds , mp);
            ds.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        int n = digits.size();
        if(n==0) return {};
        vector<string> mp = {"","" ,"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> ans;
        string ds;
        fun(digits , n , 0, ans, ds , mp);
        return ans;
        
    }
};
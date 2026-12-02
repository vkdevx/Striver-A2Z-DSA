class Solution {
public:
    void sub(vector<int>& nums , int n , int ind , vector<int>& ds , vector<vector<int>>& ans ,set<vector<int>>& st){
        if( ind == n ) {
            st.insert(ds);
            return ;
        }
        ds.push_back(nums[ind]);
        sub(nums , n , ind+1 , ds , ans ,st);

        ds.pop_back();
        
        sub(nums , n ,ind+1, ds , ans ,st);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size() ;
        vector<int> ds ;
        set<vector<int>> st;
        vector<vector<int>> ans;
        sub(nums , n ,0 , ds , ans , st);
        for(auto it:st){
           ans.push_back(it);
        }
        return ans;
        
    }
};
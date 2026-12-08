class Solution {
public:
    void comb(vector<int>& nums , int  n ,int  ind ,int target , vector<int>& ds , vector<vector<int>>& ans){
        if( target == 0 ) {
            ans.push_back(ds);
            return ;
        }
        if(ind == n ) return ;
        if(nums[ind] <= target){
            ds.push_back(nums[ind]);
            comb( nums , n , ind , target - nums[ind] , ds , ans );
            ds.pop_back();

        }
        comb(nums , n , ind+1 , target , ds , ans) ;
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
     int n = candidates.size() ;
     vector<int> ds;
     vector<vector<int>> ans;
     comb( candidates , n , 0 , target , ds , ans) ;
     return ans;
    }
};
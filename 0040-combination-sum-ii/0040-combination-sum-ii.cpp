class Solution {
public:
void comb(vector<int>& nums , int n , int ind , int target, vector<int>& ds , vector<vector<int>>& ans){
    if(target == 0 ) {
        ans.push_back(ds);
        return ;
    }
    if( ind == n) return ;
    if(nums[ind]<=target){
        ds.push_back(nums[ind]);
        comb(nums , n , ind+1 , target - nums[ind] , ds , ans) ;
        ds.pop_back();
    }
    int next = ind+1;
    while( next < n && nums[ind]==nums[next]){
        next++;
    }
    comb( nums , n , next , target , ds , ans );
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin() , candidates.end());
        vector<vector<int>> ans;
        vector<int> ds;
        int n = candidates.size();
        comb(candidates , n , 0 ,target, ds , ans );
        return ans;

        
    }
};
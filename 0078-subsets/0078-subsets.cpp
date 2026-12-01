class Solution {
public:
    void Sset(vector<int>& nums , int n , int ind , vector<int>&ds , vector<vector<int>> & ans ){
        if(ind == n ){
            ans.push_back(ds);
            return ;
        }
        ds.push_back(nums[ind]);
        Sset( nums , n , ind+1 , ds , ans );
        ds.pop_back();
        Sset(nums , n , ind+1 , ds , ans );

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        vector<int> ds ;
        vector<vector<int>> ans;
        Sset(nums , n , 0 , ds , ans);

        
        return ans;
    }
};
class Solution {
public:
    void fun(vector<int>&nums , int n , int ind ,  set<vector<int>>& st ){
        if(ind == n){
            st.insert(nums);
            return ;
        }
        for(int i = ind ; i< n ; i++){
            for(int j = ind ; j< n ; j++){
                swap(nums[i], nums[j]);
                fun(nums , n , ind+1 ,st );
                swap(nums[i], nums[j]);
                
            }
        }
        
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        set<vector<int>> st;
        fun(nums , n , 0 , st);
        for( auto it:st){
            ans.push_back(it);
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};
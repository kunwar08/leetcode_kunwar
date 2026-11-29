class Solution {
public:

    void solve(vector<int>&nums,int i,int k,int n,vector<int>&ans1,vector<vector<int>>&ans){
        if(n==0&&k==0){
            ans.push_back(ans1);
        }
        if(k==0||i==nums.size()||n<0)return ;

        for(int j=i;j<nums.size();j++){
            ans1.push_back(nums[j]);
            solve(nums,j+1,k-1,n-nums[j],ans1,ans);
            ans1.pop_back();
        }

    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>nums={1,2,3,4,5,6,7,8,9};
        vector<int>ans1;
        vector<vector<int>>ans;
        solve(nums,0,k,n,ans1,ans);
        return ans;
    }
};
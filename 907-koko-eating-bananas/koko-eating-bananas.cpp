class Solution {
public:
    int solve(vector<int>& piles,int h,int mid){
        long sum=0;
        for(int i=0;i<piles.size();i++){
            sum+=piles[i]/mid;
            if(piles[i]%mid)sum++;
        }
        return sum<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(solve(piles,h,mid)){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};
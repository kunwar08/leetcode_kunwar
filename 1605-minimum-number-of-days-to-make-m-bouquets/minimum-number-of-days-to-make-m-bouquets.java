class Solution {
    public boolean solve(int[] bloomDay,int m,int k,int mid){
        int cnt=0;
        int ans=0;
        for(int i=0;i<bloomDay.length;i++){
            if(bloomDay[i]<=mid)cnt++;
            else cnt=0;
            if(cnt==k){
                ans++;
                cnt=0;
            }
        }
        return ans>=m;
    }
    public int minDays(int[] bloomDay, int m, int k) {
        if(1L*m*k>bloomDay.length)return -1;
        int low=1000000000;
        int high=0;
        for(int i=0;i<bloomDay.length;i++){
            low=Math.min(low,bloomDay[i]);
            high=Math.max(high,bloomDay[i]);
        }
        int ans=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(solve(bloomDay,m,k,mid)){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
}
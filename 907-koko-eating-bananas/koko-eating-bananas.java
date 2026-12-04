class Solution {
    public boolean solve(int[] piles,int h,int mid){
        long sum=0;
        for(int i=0;i<piles.length;i++){
            sum+=piles[i]/mid;
            if(piles[i]%mid!=0)sum++;
        }
        return sum<=h;
    }
    public int minEatingSpeed(int[] piles, int h) {
        int low=1;
        int high=1;
        for(int i=0;i<piles.length;i++){
            high=Math.max(high,piles[i]);
        }
        int ans=0;

        while(low<=high){
            int mid=(low+high)/2;
            if(solve(piles,h,mid)){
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
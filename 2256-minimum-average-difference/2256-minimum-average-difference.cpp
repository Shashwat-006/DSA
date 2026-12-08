class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans=0;
        if(n==0) return ans;
        int i=0;
        int prev=INT_MAX;
        long long lsum=0,rsum=accumulate(nums.begin(),nums.end(),0LL);
        while(i<n){
            lsum+=nums[i];
            rsum-=nums[i];
            int diff;
            if(i==n-1){
                diff = abs(lsum/(i+1)-0);
            }
            else{
                diff = abs(lsum/(i+1)-rsum/(n-i-1));
            }
            if(diff<prev){
                prev=diff;
                ans=i;
            }
            i++;
        }
        return ans;
    }
};
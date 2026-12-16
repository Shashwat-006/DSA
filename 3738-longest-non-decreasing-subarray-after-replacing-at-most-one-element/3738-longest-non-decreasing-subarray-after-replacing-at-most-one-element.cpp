class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int left=0,right=0;
        int maxi=1;
        int counter=0;
        int temp=-1;
        int fault=-1;
        while(right<n-1){
            int curr=nums[right];
            if(counter==1 && right==fault+1) curr=temp;
            if(curr<=nums[right+1]){
                right++;
            }
            else if(counter==0){
                fault=right;
                if(right==left || nums[right-1]<=nums[right+1]) temp=nums[right+1];
                else temp=nums[right];
                counter=1;
                right++;
            }
            else{
                maxi=max(maxi,right-left+1);
                counter=0;
                left=(left<fault)?fault:fault+1;
                right=left;
            }
            
        }
        maxi=max(maxi,right-left+1);
        return maxi;
    }
};
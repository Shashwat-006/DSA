class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        int jumps=0,left=0,right=0;
        while(right<n-1){
            int last=0;
            for(int i=left;i<=right;i++){
                last=max(last,i+nums[i]);
            }
            left=right+1,right=last;
            jumps++;
        }
        return jumps;
    }
};
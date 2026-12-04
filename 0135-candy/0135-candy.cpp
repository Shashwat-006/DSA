class Solution {
public:
    int candy(vector<int>& ratings) {
        vector<int> left;
        int sum=0;
        int n=ratings.size();
        left.push_back(1);
        int temp=1;
        for(int i=1;i<n;i++){
            if(ratings[i]>ratings[i-1]){
                left.push_back(temp+1);
                temp++;
            }
            else{
                left.push_back(1);
                temp=1;
            }

        }
        sum+=max(left[n-1],1);
        temp=1;
        for(int i=n-2;i>=0;i--){
            if(ratings[i]>ratings[i+1]){
                sum+=max(left[i],temp+1);
                temp++;
            }
            else{
                sum+=max(left[i],1);
                temp=1;
            }
        }
        return sum;
    }
};
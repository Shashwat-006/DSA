class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size()-1;
        bool carry=true;
        vector<int> ans;
        while(n>=0){
            if(digits[n]==9){
                if(carry) ans.push_back(0);
                else ans.push_back(9);
            } 
            else{
                if(carry) ans.push_back(digits[n]+1);
                else ans.push_back(digits[n]);
                carry=false;
            }
            n--;
        }
        if(carry) ans.push_back(1);
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
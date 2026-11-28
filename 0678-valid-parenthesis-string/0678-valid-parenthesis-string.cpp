class Solution {
public:
    bool checkValidString(string s) {
        int left=0,right=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                left++,right++;
            }
            else if(s[i]==')'){
                left=max(0,left-1);
                right--;
            }
            else{
                left=max(0,left-1);
                right++;
            }
            if(right<0) return false;
        }
        if(left<=0 && right>=0) return true;
        return false;
    }
};
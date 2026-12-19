class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string out="";
        bool ans=false;
        for(int i=0;i<n;i++){
            out+=words[i];
            if(s==out){
                ans=true;
                break;
            }
        }
        return ans;
    }
};
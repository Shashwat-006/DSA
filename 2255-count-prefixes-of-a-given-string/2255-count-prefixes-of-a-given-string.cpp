class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n=s.length();
        int n1=words.size();
        int ans=0;
        
        for(int i=0;i<n1;i++){
            bool check=true;
            int n2=words[i].length();
            if(n2>n) continue;
            for(int j=0;j<n2;j++){
                if(words[i][j]!=s[j]){
                    check=false;
                    break;
                }
            }
            if(check) ans++;
        }
        return ans;
    }
};
class Solution {
public:
    string addBinary(string a, string b) {
        int n1=a.length()-1,n2=b.length()-1;
        bool carry=false;
        string ans = "";
        while(n1>=0 && n2>=0){
            if(a[n1]=='1' && b[n2]=='1'){
                if(carry) ans+='1';
                else ans+='0';
                carry=true;
            }
            else if(a[n1]=='0' && b[n2]=='0'){
                if(carry) ans+='1';
                else ans+='0';
                carry = false;
            }
            else{
                if(carry) ans+='0';
                else ans+='1';
            }
            n1--,n2--;
        }
        while(n1>=0){
            if(a[n1]=='1' && carry) ans+='0';
            else if(a[n1]=='0' && !carry) ans+='0';
            else{
                ans+='1';
                carry=false;
            }
            n1--;
        }
        while(n2>=0){
            if(b[n2]=='1' && carry) ans+='0';
            else if(b[n2]=='0' && !carry) ans+='0';
            else{
                ans+='1';
                carry=false;
            }
            n2--;
        }
        if(carry) ans+='1';
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        int i=n-1, j=n-1;
        string ans="";
        while(i>=0){
            if(s[i]==' '|| i==0){
                string rw="";
                while(j>=i){
                    if(s[j]!=' '){
                        rw+=s[j];
                    }
                    j--;
                }
                reverse(rw.begin(), rw.end());
                if(ans==""|| rw==""){
                    ans+=rw;
                }
                else{
                    ans=ans+' '+rw;
                }
            }
            i--;
        }
        return ans;
    }
};
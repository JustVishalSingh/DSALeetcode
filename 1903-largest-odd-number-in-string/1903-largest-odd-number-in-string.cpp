class Solution {
public:
    string largestOddNumber(string num) {
        int n=num.size();
        string ans="";
        for(int i=n-1; i>=0; i--){
            if((num[i]-'0')%2!=0){
                int j=0;
                while(j<=i){
                    ans.push_back(num[j]);
                    j++;
                }
                break;
            }
        }
        return ans;
    }
};
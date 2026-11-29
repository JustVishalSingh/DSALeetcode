class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLen=0, maxFreq=0;
        int i=0, j=0;
        int n=s.size();
        vector<int> hash(26, 0);
        while(j<n){
            hash[s[j]-'A']++;
            maxFreq=max(maxFreq, hash[s[j]-'A']);
            // while(((j-i+1)-maxFreq)>k){
            //     hash[s[i]-'A']--;
            //     maxFreq=0;
            //     for(int k=0; k<26; k++){
            //         maxFreq=max(maxFreq, hash[k]);
            //     }
            //     i++;
            // }
            if(((j-i+1)-maxFreq)>k){
                hash[s[i] - 'A']--;
                i++;
            }
            maxLen=max(maxLen, j-i+1);
            j++;
        }
        return maxLen;
    }
};
class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans=0,l=0,maxf=0;
        vector<int> v(26,0);
        for(int r=l;r<s.length();r++){
            v[s[r]-'A']++;
            maxf=max(maxf,v[s[r]-'A']);

            while((r-l+1)-maxf >k){
                v[s[l]-'A']--;
                l++;
            }
            ans=max(ans,r-l+1);
        }
        return ans;
    }




// BRUTE FORCE
    // int characterReplacement(string s, int k) {
    //     int ans=0;
    //     for(int l=0;l<s.length();l++){
    //         unordered_map<char,int> m;
    //         int maxf=0;
    //         for(int r=l;r<s.length();r++){
    //             m[s[r]]++;
    //             maxf=max(maxf,m[s[r]]);
    //             if((r-l+1)-maxf <=k){
    //                 ans=max(ans,r-l+1);
    //             }
    //         }
    //     }
    //     return ans;
    // }
};

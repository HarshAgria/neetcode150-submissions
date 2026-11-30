class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l1=s1.length(),l2=s2.length();
        if(l1>l2) return 0;
        vector<int> x(26,0),y(26,0);
        
        for(int i=0;i<l1;i++){
            x[s1[i]-'a']++;
            y[s2[i]-'a']++;
        }
        if(x==y) return 1; // checked first l1 char of s2

        for(int i=l1;i<l2;i++){
            y[s2[i]-'a']++; //add new char
            y[s2[i-l1]-'a']--; //remove old char
            if(x==y) return 1;
        }
        return 0;

    }
};

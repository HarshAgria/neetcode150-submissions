class Solution {
public:
    string minWindow(string s, string t) {
        if(s==t) return s;
       int l1=s.length(),l2=t.length();
       if(l2>l1) return "";

       vector<int> x(128,0);
       for(char i:t){
        x[i]++;
       }
       
       int l=0,start=0,minlen=INT_MAX,count=l2;
       string ans="";
        for(int r=0;r<l1;r++){

            if(x[s[r]]>0){
                count--;
            }
            x[s[r]]--;

            while(count==0){
                if(r-l+1<minlen){
                    minlen=r-l+1;
                    start=l;
                }

                x[s[l]]++;

                if(x[s[l]]>0) count++;

                l++;
            }
        }
        return (minlen==INT_MAX)? "" : s.substr(start,minlen);
    }
};

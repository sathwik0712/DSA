class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n>m)
            return false;
        int a=0,b=0;
        for(char ch: t){
            int comp;
            if(b<n && ch==s[b])
                comp=b+1;
            else
                comp=b;
            b=max(a+1,comp);
            if(a<n && ch==s[a])
                a++;
        }
        return b>=n;
    }
};
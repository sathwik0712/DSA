class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=s.size();
        for(int i=0;i<n/2;i++){
            char a=s[i];
            char b=s[n-1-i];
            s[n-1-i]=a;
            s[i]=b;
        }
    }
};
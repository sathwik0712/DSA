class Solution {
public:
    char shift(int n,string& s ,int index){
        char ch=s[index-1]+n;
        return ch;
    }
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2){
            char ch= shift(s[i]-'0',s,i);
            s[i]= ch;
        }
        return s;
    }
};
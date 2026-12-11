class Solution {
    public boolean check(int i,int j, String s){
        int left=i;
        int right=j-1;
        while(left<right){
            if(s.charAt(left)!=s.charAt(right)){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    public String longestPalindrome(String s) {
        for(int length=s.length();length>0;length--){
            for(int right=0;right<=s.length()-length;right++){
                if(check(right,length+right,s)){
                    return s.substring(right,length+right);
                }
            }
        }
        return "";
    }
}
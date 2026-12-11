class Solution {
    public int lengthOfLongestSubstring(String s) {
        int n=s.length();
        int left=0;
        int maxi=0;
        Set<Character> set=new HashSet<>();
        for(int right=0;right<n;right++){
            char ch=s.charAt(right);
            while(set.contains(ch)){
                set.remove(s.charAt(left));
                left++;
            }
            set.add(s.charAt(right));
            maxi=Math.max(maxi,right-left+1);
        }
        return maxi;
    }
}
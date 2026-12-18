class Solution {
    public int lengthOfLongestSubstring(String s) {
        HashMap<Character,Integer>map=new HashMap<>();
        int l=0;
        int maxi=0;
        for(int r=0;r<s.length();r++){
            char sh=s.charAt(r);
            map.put(sh,map.getOrDefault(sh,0)+1);
            while(map.get(sh)>1){
                char ch=s.charAt(l);
                map.put(ch,map.get(ch)-1);
                if(map.get(ch)==0) map.remove(ch);
                l++;
            }
            maxi=Math.max(maxi,r-l+1);
        }
        return maxi;
    }
}
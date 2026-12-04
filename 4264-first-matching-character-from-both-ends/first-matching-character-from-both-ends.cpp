class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int l = 0;
        while(l != n/2+1){
            if(s[l] == s[n-l-1]){
                return l;
            }
            l++;
        }
        return -1;
    }
};
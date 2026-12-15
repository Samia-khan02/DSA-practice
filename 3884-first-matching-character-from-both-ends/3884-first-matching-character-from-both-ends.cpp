class Solution {
public:
    int firstMatchingIndex(string s) {
        int i = 0;
        int n = s.size();
        while( i<n ){
            int j = n-i-1;
            if( s[i] == s[j] ){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};
class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int j = 0;
       int ans = 0;
       vector<int>res;
       res = heights;
       sort( res.begin() , res.end());
       for( int i = 0 ; i<heights.size() ; i++){
            if( heights[i] != res[j]){
                ans++;
            }
            j++;
       }
       return ans;
    }
};
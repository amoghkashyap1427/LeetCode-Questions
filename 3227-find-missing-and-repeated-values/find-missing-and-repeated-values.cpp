class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        unordered_map<int, int>mp;
        for(auto it:grid){
            for(int i : it){
                mp[i]++;
            }
        }
        int x, y;
        for(int i=1; i<=grid[0].size()*grid[0].size(); i++){
            if(mp[i]==0) x = i;
            if(mp[i]==2) y= i;
        }
        return {y,x};
    }
};
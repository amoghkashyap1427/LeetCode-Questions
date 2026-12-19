class Solution {
public:
    int countPoints(string rings) {
        vector<vector<char>>vec(10);
        for (int i = 1; i < rings.size(); i += 2) {
            int rod = rings[i] - '0';       
            char color = rings[i - 1];     
            vec[rod].push_back(color);
        }
        int c=0;
        for(auto it : vec){
            bool g=false, b=false, r=false;
            for(int i=0; i<it.size(); i++){
                if(it[i]=='G') g=true;
                else if(it[i]=='B') b=true;
                else r=true;
            }
            if(g && b && r){
                c++;
            }
        }
        return c;
    }
};
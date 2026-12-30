class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        vector<vector<int>>grid(n);
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                grid[i].push_back((i*n)+j);
            }
        }
        int x=0, y=0;
        for(int i=0; i<commands.size(); i++){
            if(commands[i]=="UP"){
                x--;
            }else if(commands[i]=="DOWN"){
                x++;
            }else if(commands[i]=="LEFT"){
                y--;
            }else{
                y++;
            }
        }
        return grid[x][y];
    }
};
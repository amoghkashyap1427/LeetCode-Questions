class Solution {
public:
    int secondHighest(string s) {
        set<int>se;
        for(char ch : s){
            if(ch>='a' && ch<='z'){
                continue;
            }else{
                se.insert(int(ch-'0'));
            }
        }
        if(se.size()<=1) return -1;
        vector<int>vec;
        for(auto it : se){
            cout<<it<<" ";
        }
        for(int it : se){
            vec.push_back(it);
        }
        return vec[vec.size()-2];
    }
};
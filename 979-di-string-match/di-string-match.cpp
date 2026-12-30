class Solution {
public:
    vector<int> diStringMatch(string s) {
        vector<int>vec;
        int l=0, r=s.size();
        for(char ch : s){
            if(ch=='I'){
                vec.push_back(l++);
            }else{
                vec.push_back(r--);
            }
        }
        vec.push_back(r);
        return vec;
    }
};
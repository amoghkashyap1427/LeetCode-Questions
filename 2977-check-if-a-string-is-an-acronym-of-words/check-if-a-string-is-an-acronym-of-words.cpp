class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
        string word="";
        for(auto it : words){
            word+=it[0];
        }
        return word==s;
    }
};
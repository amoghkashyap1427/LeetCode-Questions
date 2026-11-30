class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans="";
        int i=0;
        while(i<min(word1.size(), word2.size())){
            ans+=word1[i];
            ans+=word2[i];
            i++;
        }
        if(word1.size()>word2.size()){
            ans+=word1.substr(i);
        }else{
            ans+=word2.substr(i);
        }
        return ans;
    }
};
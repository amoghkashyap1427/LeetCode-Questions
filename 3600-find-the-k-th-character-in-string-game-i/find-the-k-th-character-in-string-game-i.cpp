class Solution {
public:
    string joinSt(string st){
        int n=st.size();
        string ans="";
        for(int i=0; i<n; i++){
            ans+=++st[i];
        }
        return ans;
    }

    char kthCharacter(int k) {
        string s="a";
        string finalSt = "a";
        while(finalSt.size()<k){
            finalSt+=joinSt(finalSt);
        }
        return finalSt[--k];
    }
};
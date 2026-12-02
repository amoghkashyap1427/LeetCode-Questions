class Solution {
public:
    string reverseByType(string s) {
        string letter = "";
        string special = "";
        for(char ch : s){
            if(ch>='a' && ch<='z'){
                letter=ch+letter;
            }else{
                special=ch+special;
            }
        }
        int a=0, b=0;
        string ans="";
        for(char ch : s){
            if(ch>='a' && ch<='z'){
                ans+=letter[a++];
            }else{
                ans+=special[b++];
            }
        }
        return ans;
    }
};
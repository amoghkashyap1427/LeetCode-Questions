class Solution {
public:
    int countSeniors(vector<string>& details) {
        int c=0, s;
        for(auto it : details){
            s=stoi(it.substr(11,2));
            if(s>60) c++;
        }
        return c;
    }
};
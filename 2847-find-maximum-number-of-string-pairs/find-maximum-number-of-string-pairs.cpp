class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        vector<string>rev(words.size());
        for(int i=0; i<words.size(); i++){
            string st = words[i];
            reverse(st.begin(), st.end());
            rev[i]=st;
        }
        int c=0;
        for(int i=0; i<words.size()-1; i++){
            string st1 = words[i];
            for(int j=i+1; j<words.size(); j++){
                string st2 = rev[j];
                if(st1==st2) c++;
            }
        }
        return c;
    }
};
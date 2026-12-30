class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int>vec;
        for(auto it : operations){
            int n = vec.size();
            if (it == "+") {
                vec.push_back(vec[n-2]+vec[n-1]);
            } else if (it == "D") {
                vec.push_back(2*vec[n-1]);
            } else if (it == "C") {
                vec.pop_back();
            } else {
                vec.push_back(stoi(it));
            }
        }
        return accumulate(vec.begin(), vec.end(), 0);
    }
};
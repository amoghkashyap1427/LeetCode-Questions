class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int sum=0;
        int i=1;
        while(i<=arr.size()){
            int s=0;
            for(int j=0; j<i; j++){
                s+=arr[j];
            }
            sum+=s;
            for(int j=i; j<arr.size(); j++){
                s+=arr[j]-arr[j-i];
                sum+=s;
            }
            i+=2;
        }
        return sum;
    }
};
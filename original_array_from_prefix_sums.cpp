class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        int n= presum.size()-1;
        for(int i=n; i>0; i--){
            presum[i]= presum[i]-presum[i-1];
        }
        return presum;
    }
};
class Solution {
  public:
    vector<int> getAlternates(vector<int> &arr) {
        // code here
        vector<int> ans;
        int n=arr.size();
        
        for(int i=0;i<n;i=i+2){
            ans.push_back(arr[i]);
        }
        return ans;
    }
};

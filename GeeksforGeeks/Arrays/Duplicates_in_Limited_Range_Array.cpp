class Solution {
  public:
    vector<int> findDuplicates(vector<int>& arr) {
        // code here
        vector<int> ans;
        int n=arr.size();
        vector<int> freq(n+1,0);
        for(int i=0;i<n;i++){
            int x=arr[i];
            freq[x]++;
            if(freq[x]==2){
                ans.push_back(x);
            }
            
            
        }
        
        
        return ans;
    }
};

class Solution {
  public:
    void insertAtIndex(vector<int> &arr, int index, int val) {
        // code here
        arr.push_back(0);
        
     int n=arr.size()-1;
     for(int i=n;i>index;i--){
         arr[i]=arr[i-1];
         
     }
     arr[index]=val;
    }
};

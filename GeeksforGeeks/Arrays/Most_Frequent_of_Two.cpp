class Solution {
  public:
    int moreFrequent(vector<int>& arr, int x, int y) {
        // code here
        int count =0;
        int counter=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==x){
                count++;
            }
            if(arr[i]==y){
                counter++;
            }
        }
       if(count>counter){
           return x;
       }
       else if(count<counter){
           return y;
       }
       else return min(x,y);
    }
};

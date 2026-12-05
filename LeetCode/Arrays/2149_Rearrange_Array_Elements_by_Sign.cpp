// ===== Approach 1 · Time: O(n) =====
// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {
//         vector<int> pos,neg;
//          int n=nums.size();
//          for(int i=0;i<n;i++){
//             if(nums[i]>0){
//                 pos.push_back(nums[i]);
//             }
//             else
//             neg.push_back(nums[i]);
//          }
//          vector<int> ans;
//          for(int i=0;i<pos.size();i++){
//          ans.push_back(pos[i]);
//             ans.push_back(neg[i]);
//          }
//          return ans;
//     }
// };

// ===== Approach 2 · Time: O(n) · 2026-12-05 =====
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
      int n=nums.size();
       vector<int> ans(n);
       int pos=0;
       int neg=1;
       for(int i=0;i<n;i++){
        if(nums[i]>0){
            ans[pos]=nums[i];
            pos=pos+2;
        }
        else{
            ans[neg]=nums[i];
            neg=neg+2;
        }
       }
       return ans;
    }
};

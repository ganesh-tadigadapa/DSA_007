class Solution {
public:
    void segregateElements(vector<int>& arr) {

        vector<int> pos, neg;
        int n = arr.size();

        // Step 1: Separate
        for(int i = 0; i < n; i++) {
            if(arr[i] >= 0) {
                pos.push_back(arr[i]);
            }
            else {
                neg.push_back(arr[i]);
            }
        }

        // Step 2: Copy back
        int k = 0;

        for(int i = 0; i < pos.size(); i++) {
            arr[k++] = pos[i];
        }

        for(int i = 0; i < neg.size(); i++) {
            arr[k++] = neg[i];
        }
    }
};

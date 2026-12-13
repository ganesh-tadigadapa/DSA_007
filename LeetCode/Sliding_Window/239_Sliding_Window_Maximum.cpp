class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k) {
    vector<int> ans;
    deque<int> dq;

    for(int i = 0; i < arr.size(); i++) {

        // Remove expired indices
        if(!dq.empty() && dq.front() <= i-k)
            dq.pop_front();

        // Remove smaller elements
        while(!dq.empty() && arr[dq.back()] <= arr[i])
            dq.pop_back();

        // Insert current index
        dq.push_back(i);

        // Store maximum
        if(i >= k-1)
            ans.push_back(arr[dq.front()]);
    }

    return ans;
}
};

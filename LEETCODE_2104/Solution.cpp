class Solution {
public:
    vector<int> NSE(vector<int>& arr){
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            ans[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> NGE(vector<int>& arr){
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && arr[st.top()] <= arr[i]) st.pop();
            ans[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> PSEE(vector<int>& arr){
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[st.top()] > arr[i]) st.pop();
            ans[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> PGEE(vector<int>& arr){
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[st.top()] < arr[i]) st.pop();
            ans[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }
    long long sumOfSubarrayMins(vector<int>& arr){
        vector<int> psee = PSEE(arr);
        vector<int> nse = NSE(arr);
        long long sum = 0;
        for(int i = 0; i < arr.size(); i++){
            int left = i - psee[i];
            int right = nse[i] - i;
            long long contributions = left * right * 1LL;
            long long val = (contributions * arr[i]);
            sum = (sum + val);
        }
        return sum;
    }
    long long sumOfSubarrayMaxs(vector<int>& arr){
        vector<int> pgee = PGEE(arr);
        vector<int> nge = NGE(arr);
        long long sum = 0;
        for(int i = 0; i < arr.size(); i++){
            int left = i - pgee[i];
            int right = nge[i] - i;
            long long contributions = left * right * 1LL;
            long long  val = (contributions * arr[i]);
            sum = (sum + val);
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        long long maxSum = sumOfSubarrayMaxs(nums);
        long long minSum = sumOfSubarrayMins(nums);
        return maxSum - minSum;
    }
};
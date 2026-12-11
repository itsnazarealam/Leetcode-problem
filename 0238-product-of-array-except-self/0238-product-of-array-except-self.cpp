class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        int prod = 1;
        vector<int> p(n);
        for(int i=0; i<n; i++){
            p[i] = prod;
            prod = prod*nums[i];
        }

        prod = 1;
        vector<int> s(n);
        for(int i=n-1; i>=0; i--){
            s[i] = prod;
            prod = prod*nums[i];
        }

        vector<int> result(n);
        for(int i=0; i<n; i++){
            result[i] = p[i]*s[i];
        }

        return result;
    }
};
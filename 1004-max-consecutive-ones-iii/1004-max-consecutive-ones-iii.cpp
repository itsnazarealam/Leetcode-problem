class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int i=0, j=0;
        int maxi = 0;
        while(j<nums.size()){
            
            if(nums[j]==0)
                k--;
            
            if(k>=0)
                maxi = max(maxi, j-i+1);

            while(k < 0){
                if(nums[i]==0)
                    k++;
                i++;
            }
            j++;
        }
        return maxi;
    }
};
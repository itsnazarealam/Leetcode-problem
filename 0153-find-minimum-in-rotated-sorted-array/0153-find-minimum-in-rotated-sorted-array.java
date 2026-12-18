class Solution {
    public int findMin(int[] nums) {
        int n = nums.length;
        int ans = Integer.MAX_VALUE;
        int l=0, r=n-1;
        while(l<=r){
            int mid = (l+r)/2;
            if(nums[l]<nums[mid]){
                ans = Math.min(ans, nums[l]);
                l = mid + 1;
            }
            else if(nums[r]<nums[mid]){
                ans = Math.min(ans, nums[r]);
                r = mid - 1;
            }
            else{
                ans = Math.min(ans, nums[mid]);
                l++;
                r--;
            }
        }
        return ans;
    }
}
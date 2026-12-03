class Solution {
public:
    void reverse(int left,int right,vector<int>& nums){
        while(left<right){
            swap(nums[left],nums[right]);
            left++;
            right--;
        }
        return;
    }
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k = k % n;
        reverse(0,n-1,nums);
        reverse(0,k-1,nums);
        reverse(k,n-1,nums);
    }
};
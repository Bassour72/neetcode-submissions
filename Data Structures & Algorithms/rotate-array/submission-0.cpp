class Solution {
    static void rotate_once(vector<int>& nums) 
    {
        int temp = nums[nums.size() - 1];
        for (int i = (nums.size() - 2); i >=0 ; i--)
            nums[i + 1] = nums[i];
        nums[0] = temp;
    }
public:
    static void rotate(vector<int>& nums, int k) 
    {
        for (int i = 1; i <= k; i++)
            rotate_once(nums);
        
    }
};

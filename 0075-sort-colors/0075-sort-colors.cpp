class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int count0 = 0, count1 = 0, count2 = 0;

        for(int i = 0 ; i < n ; i++) {
            if(nums[i] == 0) {
                count0++;
            } else if(nums[i] == 1) {
                count1++;
            } else {
                count2++;
            }
        }

        int k = 0;
        while(k < count0) {
            nums[k] = 0;
            k++;
        }
        while(k < count0+count1) {
            nums[k] = 1;
            k++;
        }
        while(k < n) {
            nums[k] = 2;
            k++;
        }
    }
};
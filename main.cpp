class Solution {
public:
    void sortColors(vector<int>& nums) {
        /*sort(nums.begin(),nums.end());*/
        int i=0 ;//taken for 0;
        int j=0; //taken for 1;
        int k = nums.size()-1;//taken for 2 as we 2 must be at the last
        while(j<=k)
        {
            if(nums[j]==1)
            {
                j++;
            }
            else if(nums[j]==2)
            {
                swap(nums[j],nums[k]);
                k--;
            }
            else
            {
                swap(nums[j],nums[i]);
                i++;
                j++;
            }
        }
    }
};

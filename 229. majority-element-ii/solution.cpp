class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        vector<int> result;
        int maj1, maj2;
        int count1 = 0, count2 = 0;

        for (auto num : nums) {

            if (count1 == 0 && num != maj2) {
                maj1 = num;
                count1++;
                continue;
            }

            if (count2 == 0 && num != maj1) {
                maj2 = num;
                count2++;
                continue;
            }

            if (maj1 == num) {
                count1++;
            } else if (maj2 == num) {
                count2++;
            } else {
                count1--;
                count2--;
            }
        }

        //verification
        int count=0;

        for (auto num : nums) {
            if(num==maj1)
                count++;
        }

        if(count>nums.size()/3)
            result.push_back(maj1);

        count=0;

         for (auto num : nums) {
            if(num==maj2)
                count++;
        }

            if(count>nums.size()/3)
            result.push_back(maj2);

        return result;

    }
};

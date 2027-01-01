class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int can1 = 0, can2 = 0;
        int count1 = 0, count2 = 0;

        // First loop: Find candidates
        for (int num : nums)
        {
            if (num == can1)
                count1++;

            else if (num == can2)
                count2++;

            else if (count1 == 0)
            {
                can1 = num;
                count1 = 1;
            }

            else if (count2 == 0)
            {
                can2 = num;
                count2 = 1;
            }

            else
            {
                count1--;
                count2--;
            }
        }

        // Second loop: Count actual occurrences
        count1 = 0;
        count2 = 0;

        for (int num : nums)
        {
            if (num == can1)
                count1++;
            else if (num == can2)
                count2++;
        }

        // Check the condition
        vector<int> ans;

        if (count1 > nums.size() / 3)
            ans.push_back(can1);

        if (count2 > nums.size() / 3)
            ans.push_back(can2);

        return ans;
    }
        
    
};
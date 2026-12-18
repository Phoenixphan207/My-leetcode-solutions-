class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        if (nums.size() <= 2) return nums;
        
        vector<int> arr1;
        vector<int> arr2;
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);

        int left = 2;
        while (left < nums.size()) {
            if (arr1.back() > arr2.back()) {
                arr1.push_back(nums[left]);
            }
            else {
                arr2.push_back(nums[left]);
            }
            left++;
        }

        arr1.insert(arr1.end(), arr2.begin(), arr2.end());
        return arr1;
    }
};
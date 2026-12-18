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

        vector<int> res(arr1.size() + arr2.size() , 0);
        for (int i = 0 ; i < arr1.size() ; i++) {
            res[i] = arr1[i];
        }
        for (int i = 0 ; i < arr2.size(); i++) {
            res[i + arr1.size()] = arr2[i];
        }
        return res;
    }
};
#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;



// Function uses unordered map to track each input number with its index
vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> num_map;

    for (int i = 0; i < nums.size(); i++) {
        // Calculate what value is needed to add to target
        int complement = target - nums[i];

        // Find matching complement value
        if (num_map.find(complement) != num_map.end()) {
            return {num_map[complement], i}; 
        }
        
        // If match is not found yet, store current number and its index
        num_map[nums[i]] = i; 
    }

    return {};
}




int main() {
    // Example 1
    vector<int> nums1 = {2, 7, 11, 15};
    int target1 = 9;
    
    // Example 2
    vector<int> nums2 = {3, 2, 4};
    int target2 = 6;
    
    // Example 3
    vector<int> nums3 = {3, 3};
    int target3 = 6;

    vector<int> result = twoSum(nums3, target3);

    cout << "Output = [" << result[0] << ", " << result[1] << "]" << endl;

    return 0;
}
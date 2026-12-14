//Next Greater Element I

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> m; // Maps each element to its next greater element
        stack<int> s;             // Monotonic decreasing stack
        
        // Traverse nums2 from right to left
        for (int i = nums2.size() - 1; i >= 0; i--) {
            // Maintain elements in the stack that are strictly greater than nums2[i]
            while (s.size() > 0 && s.top() <= nums2[i]) {
                s.pop();
            }
            
            // If stack is empty, no greater element exists to the right
            if (s.empty()) {
                m[nums2[i]] = -1;
            } else {
                // The top of the stack is the next greater element
                m[nums2[i]] = s.top();
            }
            
            // Push current element onto the stack
            s.push(nums2[i]);
        }
        
        // Build the result for nums1 using the map results
        vector<int> ans;
        for (int i = 0; i < nums1.size(); i++) {
            ans.push_back(m[nums1[i]]);
        }
        
        return ans;
    }
};
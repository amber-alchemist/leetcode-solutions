// https://leetcode.com/problems/sum-of-subarray-ranges
// #monotonic_stack
class Solution {
public:
	long long subArrayRanges(vector<int>& nums) {
		int numsCount = nums.size();
		long long subarrayRangesSum = 0LL;
		
		stack<int> stack;
		stack.push(0);
		for (int right = 1; right <= numsCount; ++right) {
			while (!stack.empty() && (right == numsCount || nums[stack.top()] >= nums[right])) {
				int middle = stack.top();
				stack.pop();
				int left = !stack.empty() ? stack.top() : -1;
				subarrayRangesSum -= (long long)nums[middle] * (right - middle) * (middle - left);
			}
			stack.push(right);
		}
		stack.pop();

		stack.push(0);
		for (int right = 1; right <= numsCount; ++right) {
			while (!stack.empty() && (right == numsCount || nums[stack.top()] <= nums[right])) {
				int middle = stack.top();
				stack.pop();
				int left = !stack.empty() ? stack.top() : -1;
				subarrayRangesSum += (long long)nums[middle] * (right - middle) * (middle - left);
			}
			stack.push(right);
		}
		stack.pop();

		return subarrayRangesSum;
	}
};

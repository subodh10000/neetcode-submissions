class Solution:
    def majorityElement(self, nums: List[int]) -> int:
        
#this is a hashmap method but not O(1) space, 
# the time and space complexity for this is O(n)
        counts = {}
        majority = nums[0]

        for num in nums:
            counts[num] = counts.get(num, 0) + 1

            if counts[num] > counts[majority]:
                majority = num

        return majority
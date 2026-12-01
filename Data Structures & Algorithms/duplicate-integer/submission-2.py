class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        one_instance = set()
        for i in nums:
            if i in one_instance:
                return True
                
            one_instance.add(i)
            
        
        return False



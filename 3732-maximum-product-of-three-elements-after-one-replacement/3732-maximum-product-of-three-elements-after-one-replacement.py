class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        n = len(nums)

        for i in range(n):
            if nums[i]<0:
                nums[i]=abs(nums[i])

        nums.sort()

        return nums[n-1]*nums[n-2] * 10**5
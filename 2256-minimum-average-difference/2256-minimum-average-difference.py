class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        n = len(nums)

        if n ==1:
            return 0
        
        prefix =[]
        suffix =[]

        prefix.append(nums[0])
        suffix.append(nums[n-1])

        for i in range(1,n):
            prefix.append(prefix[-1]+nums[i])
        
        for i in range(n-2,-1,-1):
            suffix.append(suffix[-1]+nums[i])
        
        ans = float('inf')
        idx =0

        for i in range(n):

            leftAvg = prefix[i] // (i+1)
            rightAvg =0

            if i != n-1:
                rightAvg = suffix[n-i-2] // (n-i-1)
            
            avgDiff = abs(leftAvg - rightAvg)

            if avgDiff < ans:
                ans = avgDiff
                idx =i
        
        return idx
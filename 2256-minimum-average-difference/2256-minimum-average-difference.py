class Solution(object):
    def minimumAverageDifference(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        mini=float('inf')
        idx=0
        total=sum(nums)
        n=len(nums)
        left=0
        for i in range(n):
            left+=nums[i]
            right=total-left
            if i==n-1:
                ans=abs(left//(i+1))
            else:
                ans=abs((left//(i+1))-(right//(n-i-1)))
            if ans<mini:
                mini=ans
                idx=i
        return idx
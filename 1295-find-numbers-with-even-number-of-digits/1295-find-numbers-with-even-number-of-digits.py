class Solution(object):
    def findNumbers(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        ans=0
        for i in range(len(nums)):
            cnt=0
            while(nums[i]>0):
                cnt+=1
                nums[i]/=10
            if cnt%2==0:
                ans+=1
        return ans
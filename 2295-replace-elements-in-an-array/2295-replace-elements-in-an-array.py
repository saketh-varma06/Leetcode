class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        d={}
        for i in range(len(nums)):
            d[nums[i]]=i
        for i in range(len(operations)):
            nums[d[operations[i][0]]]=operations[i][1]
            d[operations[i][1]]=d[operations[i][0]]
        return nums
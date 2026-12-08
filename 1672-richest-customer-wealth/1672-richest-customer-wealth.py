class Solution(object):
    def maximumWealth(self, accounts):
        """
        :type accounts: List[List[int]]
        :rtype: int
        """
        ans=0
        for i in range(len(accounts)):
            curr=0
            for j in range(len(accounts[i])):
                curr+=accounts[i][j]
                ans=max(curr,ans)
        return ans
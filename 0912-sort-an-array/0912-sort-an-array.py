class Solution:
    def sortArray(self, arr: list[int]) -> list[int]:
        n=len(arr)
        if n<2:
            return arr
        mid=n//2
        left=self.sortArray(arr[:mid])
        right=self.sortArray(arr[mid:])
        return merge(left, right)
def merge(left,right):
    result=[]
    i=j=0
    while(i<len(left) and j<len(right)):
        if left[i]<right[j]:
            result.append(left[i])
            i+=1
        else:
            result.append(right[j])
            j+=1
    result.extend(left[i:])
    result.extend(right[j:])
    return result
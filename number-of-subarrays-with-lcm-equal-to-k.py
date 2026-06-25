class Solution:
    def subarrayLCM(self, nums: List[int], k: int) -> int:
        count =0

        for i in range(0,len(nums)) :
            num = nums[i]
            for j in range(i,len(nums)) :
                num = lcm(num,nums[j])
                if num == k :
                    count = count+1
                if num>k :
                    break

        return count
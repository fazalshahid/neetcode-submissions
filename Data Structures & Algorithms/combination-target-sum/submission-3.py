class Solution:
    def combinationSum(self, nums: List[int], target: int) -> List[List[int]]:
        ans = set()
        def backtrack(path, ind):
            summ = sum(path)
            if summ > target:
                return
            if summ == target:
                ans.add(",".join(map(str, sorted(path))))
                return
            
            for i in range(ind, len(nums)):
                path.append(nums[i])
                backtrack(path, i)
                path.pop()
        path = []
        backtrack(path, 0)

        res = []

        for comb_s in ans:
            comb = comb_s.split(",")
            res.append([int(d) for d in comb])
        return res
            
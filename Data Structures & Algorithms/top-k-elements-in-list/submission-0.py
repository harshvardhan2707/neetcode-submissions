class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        K = dict()
        for i in nums:
            if i in K.keys():
                K[i] += 1
            else:
                K[i] = 1
        vals = [(k, v) for k,v in K.items()]
        vals.sort(key = lambda item: item[1], reverse=True)
        L  = []
        for i in range(k):
            L.append(vals[i][0])
        return L
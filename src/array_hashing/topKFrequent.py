def topKFrequent(nums: list[int], k: int) -> list[int]:
    count=dict()

    for n in nums:
        count[n]=count.get(n, 0)+1

    freq=[[] for i in range(len(nums)+1)] #freq[f][n]
    for n, f in count.items():
        freq[f].append(n)

    res=[]

    for i in range(len(nums), 0, -1):
        while (freq[i] and k>0):
            res.append(freq[i].pop())
            k-=1

    return res
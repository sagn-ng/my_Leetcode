from math import lcm

def countMultiple(x: int, a: int, b: int, c: int) -> int:
    ab, bc, ca, abc = lcm(a, b), lcm(b, c), lcm(c, a), lcm(a, lcm(b, c))

    return x//a + x//b + x//c - x//ab - x//bc - x//ca + x//abc

def nthUglyNumber(n: int, a: int, b: int, c: int) -> int:
    low, high = 1, min(min(a, b), c)*n

    while (low <= high):
        mid = low + (high - low)//2

        count = countMultiple(mid, a, b, c)

        if (count < n): low = mid + 1
        else: high = mid - 1

    return low

#example:
n = 5
a = 7
b = 11
c = 13
print(nthUglyNumber(n, a, b, c)) #output: 21
class Solution:
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:
        ab = lcm(a, b)
        bc = lcm(b, c)
        ac = lcm(a, c)
        abc = lcm(ab, c)

        def countUglyNumbers(n, a, b, c):
            count = n // a + n // b + n // c

            count -= n // ab
            count -= n // bc
            count -= n // ac
            count += n // abc

            return count

        l = 1
        r = 2 * 10**9
        result = 2 * 10**9

        while l <= r:
            mid = l + (r - l) // 2

            if countUglyNumbers(mid, a, b, c) >= n:
                result = mid
                r = mid - 1
            else:
                l = mid + 1
        return result

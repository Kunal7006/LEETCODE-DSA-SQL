class Solution:
    def replaceDigits(self, s: str) -> str:
        n = len(s)
        ans = ""

        for i in range(n):
            if i % 2 == 0:
                ans += s[i]
            else:
                val = ord(s[i]) - ord('0')
                ch = s[i-1]
                ans += chr(ord(ch) + val)

        return ans
class Solution:
    def isPalindrome(self, x: int) -> bool:
        if x < 0 or (x % 10 == 0 and x != 0):
            return False

        reversed_half = 0
        while x > reversed_half:
            reversed_half = reversed_half * 10 + x % 10
            x //= 10

        # Even digit count: halves match exactly.
        # Odd digit count: drop the middle digit from reversed_half.
        return x == reversed_half or x == reversed_half // 10
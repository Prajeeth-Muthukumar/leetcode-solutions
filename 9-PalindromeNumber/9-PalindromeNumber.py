# Last updated: 12/20/2026, 2:28:16 PM
class Solution:
    def isPalindrome(self, x: int) -> bool:
        cpy = x
        rev = 0
        if x < 0:
            return False
        while x:
            dig = x%10
            rev = rev*10+dig
            x = x//10

        print(cpy)
        print(rev)
        if cpy == rev:
            return True

        else:
            return False
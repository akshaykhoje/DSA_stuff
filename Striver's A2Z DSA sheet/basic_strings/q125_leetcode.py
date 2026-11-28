class Solution:
    def isPalindrome(self, s: str) -> bool:
        s = ''.join(ch.lower() for ch in s if ch.isalnum())
        return s == s[::-1]

def main():
    s = input()
    sol = Solution()
    res = sol.isPalindrome(s)
    if res:
        print("is palindrome")
    else:
        print("NOT a palindrome")

if __name__ == "__main__":
    main()

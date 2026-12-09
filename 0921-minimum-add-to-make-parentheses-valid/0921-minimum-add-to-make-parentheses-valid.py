class Solution:
    def minAddToMakeValid(self, s: str) -> int:
        stack =[]
        add =0
        pairs={
        ']':'[',
        '}': '{',
        ')': '('
       }

        for ch in s:
            if ch in '{[(':
                stack.append(ch)

            elif ch in pairs:
                if len(stack)>0 and stack[-1]==pairs[ch]:
                    stack.pop()

                else:
                    add+=1

        return add+len(stack)
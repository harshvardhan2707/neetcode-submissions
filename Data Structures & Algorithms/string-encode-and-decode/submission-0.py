class Solution:

    def encode(self, strs: List[str]) -> str:
        string_val = ""
        for i in strs:
            string_val+=str(len(i))+"#"+i
        return string_val

    def decode(self, s: str) -> List[str]:
        answer = []
        i = 0
        n = len(s)
        while(i<n):
            j = i
            X = ''
            while(s[j]!='#'):
                X+=s[j]
                j+=1
            X = int(X)
            i = j+1
            if(X==0):
                answer.append("")
            else:
                answer.append(s[i:i+X])
                i+=X
        return answer

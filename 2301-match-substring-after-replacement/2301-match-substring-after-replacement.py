class Solution:
    def matchReplacement(self, s: str, sub: str, mappings: list[list[str]]) -> bool:
        from collections import defaultdict

        mp = defaultdict(list)

        for key, value in mappings:
            mp[key].append(value)

        m = len(sub)
        n = len(s)

        for i in range(n - m + 1):
            current_string = s[i : i + m]

            valid = True

            for j in range(m):

                if sub[j] != current_string[j]:
                   
                    if current_string[j] not in mp[sub[j]]:
                        valid = False
                        break
            
            if valid:
                return True
        return False
    

                
                
                    



                

        
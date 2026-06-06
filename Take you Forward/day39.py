from collections import Counter
from typing import List

class Solution:
    def beautifulSubstrings(self, s: str, k: int) -> int:
        
        # -------------------------------
        # STEP 1: Find smallest valid length unit (l)
        # -------------------------------
        # We want:
        # (vowel_count * consonant_count) % k == 0
        # vowel_count == consonant_count = x
        # => x * x % k == 0
        # substring length = 2 * x
        
        i = 1
        while (i * i) % k != 0:
            i += 1
        
        l = 2 * i   # smallest even length unit
        print(l)
        # -------------------------------
        # STEP 2: Prepare helpers
        # -------------------------------
        vowels = {'a', 'e', 'i', 'o', 'u'}
        
        # seen[r] stores prefix-balance counts
        # for indices where index % l == r
        seen = [Counter() for _ in range(l)]
        
        # before starting string:
        # prefix balance = 0 at index = -1
        seen[l - 1][0] = 1
        
        # -------------------------------
        # STEP 3: Traverse the string
        # -------------------------------
        balance = 0   # +1 for vowel, -1 for consonant
        result = 0
        
        for idx, ch in enumerate(s):
            
            # update vowel-consonant balance
            if ch in vowels:
                balance += 1
            else:
                balance -= 1
            
            # count valid previous prefixes
            result += seen[idx % l][balance]
            
            # store current prefix
            seen[idx % l][balance] += 1
        
        return result

print(Solution().beautifulSubstrings("rohith",3))
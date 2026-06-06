def find_numberofpaths(n, adj, wt):
    mod = 998244353
    dp = {}

    def recur(u, prev_wt):
        if (u, prev_wt) in dp:
            return dp[(u, prev_wt)]

        cnt = 0
        for v in adj[u]:
            if wt[v] == prev_wt:
                cnt = (cnt + 1 + recur(v, wt[u]+wt[v])) % mod

        dp[(u, prev_wt)] = cnt
        return cnt

    ans = 0

    for i in range(n):
        for v in adj[i]:
            ans = (ans + 1) % mod       
            ans = (ans + recur(v, wt[v]+wt[i])) % mod

    return ans


t=int(input())
for _ in range(t):
    n,m=map(int,input().split())
    weg=list(map(int,input().split()))
    d=[[] for _ in range(n+1)]
    for i in range(m):
        u,v=map(int,input().split())
        d[u-1].append(v-1)
    print(find_numberofpaths(n,d,weg))
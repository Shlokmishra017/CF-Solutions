from collections import Counter
t=int(input())
for i in range(t):
    x,y=map(int,input().split())
    p=input()
    q=input()
    a=Counter(p)
    b=Counter(q)
    if all(a[i]>=b[i] for i in b):
        ans=a-b
        if ans==Counter("six"):
            print("YES")
        else:
            print("NO")
    else:
        print("NO")
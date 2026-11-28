li = list(map(int,input().split()))
cnt = [0 for i in range(23)]
for i in li:
    cnt[i-1] += 1

for i in cnt:
    print(i,end=' ')

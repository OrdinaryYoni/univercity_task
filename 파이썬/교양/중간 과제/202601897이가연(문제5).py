def check(n):
    print(n,end=" ")
    if n == 1:
        return
    if n%2 == 0:
        check(n//2)
    else:
        check(3*n+1)

n = int(input())
check(n)

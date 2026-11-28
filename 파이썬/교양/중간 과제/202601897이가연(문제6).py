li = list(input())
n = -3

for i in range(len(li)):
    if li[i].isupper():
        li[i] = chr((ord(li[i]) - ord('A') + n) % 26 + ord('A'))
    elif li[i].islower():
        li[i] = chr((ord(li[i]) - ord('a') + n) % 26 + ord('a'))
        
print(''.join(li))

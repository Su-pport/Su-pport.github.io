import math

n = int(input())

total = n
n-=2
r = 2

while n>=r :
    total+=math.factorial(n)//(math.factorial(n-r)*math.factorial(r))%10007;
    n-=1
    r+=1

print(total%10007)

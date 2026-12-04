n = int(input())
arr1 = list(map(int, input().split()))

m = int(input())
arr2 = list(map(int, input().split()))

# Please write your code here.

set_arr1 = set(arr1)

for elem in arr2:
    if elem not in set_arr1:
        print(f"0", end=' ')
    else:
        print(f"1", end=' ')
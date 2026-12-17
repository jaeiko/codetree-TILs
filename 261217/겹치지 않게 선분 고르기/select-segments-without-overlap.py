n = int(input())
segments = [tuple(map(int, input().split())) for _ in range(n)]
x1, x2 = [], []

selected = []
max_cnt = 0

def is_overlap(a, b):
    return not (a[1] < b[0] or b[1] < a[0])

def can_select(idx):
    cur = segments[idx]
    for seg in selected:
        if is_overlap(cur, seg):
            return False

    return True

# Please write your code here.
def backtrack(idx):
    global max_cnt

    if idx == n:
        max_cnt = max(max_cnt, len(selected))
        return

    if can_select(idx):
        selected.append(segments[idx])
        backtrack(idx+1);
        selected.pop()

    backtrack(idx+1)

backtrack(0);

print(max_cnt);

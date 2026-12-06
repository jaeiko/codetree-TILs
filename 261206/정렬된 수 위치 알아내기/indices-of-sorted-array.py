class Sequence:
    def __init__(self, value, idx, sort_idx):
        self.value = value
        self.idx = idx
        self.sort_idx = sort_idx

n = int(input())
datas = list(map(int, input().split()))

sequences = []
print_idx_list = []

# Please write your code here.

# 클래스에 값과 순서를 저장(이때 sort_idx는 0으로 다 초기화)
for i, seq in enumerate(datas, start = 0):
    sequences.append(Sequence(seq, i+1, 0))

# 리스트 복사 후 정렬
sequences_sort = sequences
sequences_sort.sort(key=lambda x: x.value)

idx_cnt = 1
for seq in sequences_sort:
    seq.sort_idx += idx_cnt
    idx_cnt += 1
    
# sequences_sort를 idx 기준으로 다시 정렬
sequences_sort.sort(key=lambda x: x.idx)

for seq in sequences_sort:
    print(f"{seq.sort_idx}", end=' ')
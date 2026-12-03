from collections import Counter
from functools import reduce
from operator import mul

with open("input.txt", "r") as file:
    ids = [int(line.strip()) for line in file if line.strip()]

frequency = Counter(ids)
least_three = sorted(frequency.items(), key=lambda x: x[1])[:3]

result = reduce(mul, [id for id, count in least_three], 1)

print([id for id, count in least_three])
print(result)

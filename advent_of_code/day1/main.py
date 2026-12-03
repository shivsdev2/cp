# https://adventofcode.com/2026/day/1/ 
from collections import Counter
from math import prod

with open("input.txt") as file:
    ids = [int(line) for line in file if line.strip()]

top_three = Counter(ids).most_common(3)

numbers = [id for id, count in top_three]

print(numbers)
print(prod(numbers))
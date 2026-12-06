from collections import Counter
colors = "roygbv"
position = 0
totaldistance = 0

with open("input.txt", "r") as f:
    program = f.read().strip()

counts = Counter(program)

for x in range(len(program)):
    bestdistance = 0
    bestcolor = ""
    for color in colors:
        if counts[color] > 0:
            target = colors.index(color)
            distance = (target - position - 1) % 6 + 1

            if distance > bestdistance:
                bestdistance = distance
                bestcolor = color

    totaldistance += bestdistance
    position = colors.index(bestcolor)
    counts[bestcolor] -= 1

print(totaldistance)

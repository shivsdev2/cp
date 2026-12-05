colors = "roygbv"
position = 0
totaldistance = 0

with open("input.txt", "r") as f:
    program = f.read().strip()

for instruction in program:
    target = colors.index(instruction)
    distance = (target - position -1)%6 + 1
    totaldistance += distance

    position = target

print(totaldistance)

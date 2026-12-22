from warnings import warn


nums = [3, 1, 4, 1, 5, 9, 2, 6]

print(nums)
print(len(nums))
print(sorted(nums))
print(max(nums))
print(nums)

line = "status=0x1F  busy=-5 enabled=1 name=sensor"

line2 = line.split()
def to_num(v):
    try: 
        return int(v, 0)
    except ValueError:
        return v
d = {}
for i in line2:
    key, val = i.split("=",1)

    j = to_num(val)
    d[key]=j

print(d)

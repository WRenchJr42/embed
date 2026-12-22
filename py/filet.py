def jack(v):
    try:
        return int(v,0)
    except ValueError:
        return v
def parse_config(path):
    d={}
    with open(path) as f:
        for line in f:
            #line = line.strip()
            key,val=line.split("=",1)
            j = jack(val)
            d[key]=j
    return d
        

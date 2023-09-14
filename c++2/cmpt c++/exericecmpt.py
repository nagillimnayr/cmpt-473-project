import random


def findIndices(lst, item):
    ind = []
    for i in range(N):
        if lst[i] == item:
            ind.append(i)
    return ind

def genList(n):
    L = []
    for r in n:
        L.append(random.randrange(1, 21))
    return L
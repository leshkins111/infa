a=[]
b=[]

for i in range(5):
    while True:
        w=int(input())
        if -10<=w<=10:
            a.append(w)
            break
        else:
            print('Введите нужное число -10 - 10')

for i in range(5):
    while True:
        w=int(input())
        if -10<=w<=10:
            b.append(w)
            break
        else:
            print('Введите нужное число -10 - 10')

def sr_a(arr):
    sm=sum(arr)
    return sm/5

print(a)
print(b)
print(sr_a(a))
print(sr_a(b))
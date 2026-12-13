a=set()
b=set()

a_1=int(input())
b_1=int(input())

while len(a)<a_1:
    w = int(input())
    if -10 <= w <= 10:
        a.add(w)
    else:
        print('Введите нужное число (-10 - 10)')

while len(b)<b_1:
    w = int(input())
    if -10 <= w <= 10:
        b.add(w)
    else:
        print('Введите нужное число (-10 - 10)')

def f(a,b):
    arr=a|b
    w=set()
    for i in arr:
        if i%2==0:
            w.add(i)
    if len(w)==0: return "Пустое множество"
    return sorted(w)

print(f(a,b))
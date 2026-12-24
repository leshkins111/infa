from ctypes import CDLL, POINTER, c_int, c_double
import time
import random

adder=CDLL('./Project1.dll')

adder.mx_c.argtypes=[POINTER(c_int), c_int]
adder.mx_c.restype=c_double

def mx_py(arr):
    st=time.time()
    mx=arr[0]
    for x in arr:
        if x>mx:
            mx=x
    en=time.time()
    return en-st

a=[10000,50000,100000,1000000,5000000,10000000]

for i in range(len(a)):
    n=a[i]
    arr=[random.randint(-n,n) for i in range(n)]
    c_arr=(c_int*n)(*arr)

    t_c=adder.mx_c(c_arr,n)
    t_py=mx_py(arr)

    print(f'тест {i+1} размер {n} время C++ {t_c:.10f} Python {t_py:.10f}')
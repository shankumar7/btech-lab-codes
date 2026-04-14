def fibonacci(n):
    a,b=0,1
    print(a,b,end=" ")
    while(a!=n):
        a,b=b,a+b
        print(a,end=" ")

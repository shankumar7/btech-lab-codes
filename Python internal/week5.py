def factorial(n):
    if (n==0):
        return 1
    else:
        return n*factorial(n-1)

n=int(input("Enter any number: "))
print("Factorial of ",n," is: ",factorial(n))


square= lambda x:x**2
print("Square of 2 is: ",square(2))

big=lambda a,b:a if a>b else b
print("Biggest number between 5,10: ",big(5,10))

numbers=[1,2,3,4,5,6,7,8,9,10]
even_num=list(filter(lambda x: x%2==0,numbers))
print (even_num)
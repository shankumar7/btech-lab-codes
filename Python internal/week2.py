print("Enter 3 Numbers: ")
a=input()
b=input()
c=input()
min= a if a<b and a<c else b if b<c else c
max =a if a>b and a>c else b if b>c else c
print ("Max: ",max,"\nMin: ",min)
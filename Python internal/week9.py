n=int(input("Enter no.of terms: "))
set={2**i for i in range(n)}
print(set)


students={}
n=int(input("Enter no.of students: "))
for i in range(n):
    name=input("Enter name: ")
    marks=input("Enter marks: ")
    students[name]=marks

for name,marks in (students.items()):
    print("Name: ",name,"| Marks: ",marks)


search=input("Enter name of student to search: ")
print(students.get(search,"Not found"))

s=input("Enter a string: ")
for i in (s):
    students[i]=students.get(i,0)+1

print(students)


n=int(input("Enter no.of elements: "))
for i in range (n):
    key=input("Enter key: ")
    value=int(input("Enter value: "))
    students[key]=value

print("sum of values are: ",sum(students.values()))


listr=[10,20,30,10,40,20,50,30,60]
r=list(set(listr))
print(r)
import os
file=input("Enter File name: ")
if os.path.exists(file):
    with open(file,"r")as f:
        content=f.read()
        print(content)
else:
    print("Does not exist")
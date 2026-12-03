s=input("Enter source file name: ")
d=input("Enter destination image file name: ")
try:
    with open(s,"rb")as f1:
        data=f1.read()
    with open(d,"wb")as f2:
        f2.write(data)
except FileNotFoundError:
    print("File not found")
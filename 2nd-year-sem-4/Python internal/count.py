file=input("Enter file name: ")
with open (file,"r")as fi:
    f=fi.read()
    lines=len(f.split("\n"))
    ch=len(f)
    words=len(f.split())

    print(lines,ch,words)
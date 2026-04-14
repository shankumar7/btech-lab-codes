import csv
with open("Students.csv","w",newline="")as f:
    writer=csv.writer(f)
    writer.writerow(['name','marks'])
    writer.writerow(['shan','90'])
    writer.writerow(['ezaz','99'])
    writer.writerow(['mani','100'])

    print("Data saved to csv successfully")
with open("Students.csv","r")as file:
    reader=csv.reader(file)
    for i in (reader):
        print(i)
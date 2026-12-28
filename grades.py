
name = input("Enter student name: ")
mark = int(input("Enter student's mark: "))

if mark < 0 or mark > 100:
    print("Invalid mark")
elif mark >= 90:
    print("Grade: A+")
elif mark >= 80:
    print("Grade: A")
elif mark >= 70:
    print("Grade: B")
elif mark >= 60:
    print("Grade: C")
elif mark >= 50:
    print("Grade: D")
elif mark >= 40:
    print("Grade: E")
else:
    print("Grade: F")


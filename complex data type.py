employees = (
    (101, "Alice", 50000),
    (102, "Bob", 45000),
    (103, "Charlie", 55000)
)

employee_id = int(input("Enter employee ID: "))
found = False
0
for employee in employees:
    if employee[0] == employee_id:
        print("Employee ID:", employee[0])
        print("Employee Name:", employee[1])
        print("Salary:", employee[2])
        found  = True
        break

if not found:
    print("Employee not found.")




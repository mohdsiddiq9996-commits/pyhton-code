a =  float (input("enter a number; "))
b =  float (input("enter another number: "))
op = input("+ , - , * , % , ** ")

if op =="+":
    print(a+b)
elif op == "-":
    print(a- b)
elif op == "*":
    print(a*b)
elif  op =="%":
    print(a%b) 
elif op =="**":
    print(a**b)

else:
    print("envalid operation")


# with open("/home/danny_jay/Desktop/My_Code/fileHandling/source.txt","r") as file:
#     content=file.read()
# print(content)


# file = open("/home/danny_jay/Desktop/My_Code/fileHandling/source.txt", "a")
# file.write("\nGreetings Again")

# with open("/home/danny_jay/Desktop/My_Code/fileHandling/source.txt","r") as file:
#     content =  file.read()
# print(content)

password=input("Enter your password:")
file=open("password.txt","w")
file.write(password)

file=open("password.txt","r")
content=file.read()

while True:
    test = input("Enter your password to log in:")
    if test==content:
        print("Access Granted")
    else:
        print("Access Denied")


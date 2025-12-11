MAX_NUM = 4000000
num1 = 0
num2 = 0
new_num = 1
result = 0

while (new_num < MAX_NUM):
	if (new_num % 2 == 0):
		result += new_num

	if new_num == 1:
		num1 = new_num
		new_num = 2
	else:
		num2 = num1
		num1 = new_num
		new_num = num1 + num2

print(result)
		

		
	


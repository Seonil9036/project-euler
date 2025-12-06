result = 0

for num in range(0, 1000):
	if num % 3 == 0:
		result += num
	elif num % 5 == 0:
		result += num
	else:
		pass

print(result)

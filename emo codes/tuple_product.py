my_tuple = (2, 3, 4, 5)
result = [my_tuple[i] * my_tuple[i + 1] for i in range(len(my_tuple) - 1)]
print("Product of adjacent elements:", result) 
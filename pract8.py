
# Hill Climbing Algorithm

def f(x):
    return -(x - 5) ** 2 + 25

x = 0

while True:
    current = f(x)

    left = f(x - 1)
    right = f(x + 1)

    if left > current:
        x = x - 1
    elif right > current:
        x = x + 1
    else:
        break

    print("X =", x, "Value =", f(x))

print("\nOptimal X:", x)
print("Maximum Value:", f(x))




# def hill_climbing(x):
#     while True:
#         current = -(x - 5)**2 + 25
#         left = -((x - 1) - 5)**2 + 25
#         right = -((x + 1) - 5)**2 + 25

#         if right > current:
#             x = x + 1
#         elif left > current:
#             x = x - 1
#         else:
#             break

#     return x


# x = 0
# result = hill_climbing(x)

# print("Initial Value:", x)
# print("Optimal Value of X:", result)
# print("Maximum Function Value:", -(result - 5)**2 + 25)

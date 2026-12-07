colors = ['Red', 'Green', 'Blue', 'Yellow']

graph = {
    'A': ['B', 'C', 'E'],
    'B': ['A', 'E', 'D'],
    'C': ['A', 'D', 'E'],
    'D': ['B', 'C', 'E'],
    'E': ['C', 'D', 'A', 'B']
}
result = {}

def is_safe(node, color):
    for n in graph[node]:
        if result.get(n) == color:
            return False
    return True

def solve(regions):
    if not regions:
        return True
    region = regions[0]

    for color in colors:
        if is_safe(region, color):
            result[region] = color

            if solve(regions[1:]):
                return True
            del result[region]
    return False

if solve(list(graph.keys())):
    print("Map Coloring Solution:", list(graph.keys()))
    for region, color in result.items():
        print(region, ":", color)
else:
    print("No solution exists")
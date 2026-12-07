graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F', 'G'],
    'D': [],
    'E': [],
    'F': [],
    'G': []}

# Breadth First Search
def BFS(start):
    visited = []
    queue = [start]
    while queue:
        node = queue.pop(0)
        if node not in visited:
            visited.append(node)
            queue.extend(graph[node])
    return visited

# Depth First Search
def DFS(node, visited):
    visited.append(node)
    for n in graph[node]:
        if n not in visited:
            DFS(n, visited)
    return visited

print("BFS Traversal:", BFS('A'))
print("DFS Traversal:", DFS('A', []))
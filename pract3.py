graph = {
    'A': [('B', 1), ('C', 4)],
    'B': [('D', 2), ('E', 5)],
    'C': [('F', 3)],
    'D': [('G', 5)],
    'E': [('G', 1)],
    'F': [('G', 2)],
    'G': []
}
h = {'A': 6, 'B': 5, 'C': 5, 'D': 5, 'E': 1, 'F': 2, 'G': 0}

def search(start, goal, astar):
    open_list = [start]
    cost = {start: 0}
    parent = {start: None}
    visited = []

    while open_list:
        node = min(open_list, key=lambda x: cost[x] + h[x] if astar else h[x])
        open_list.remove(node)

        if node == goal:
            path = []
            while node is not None:
                path.append(node)
                node = parent[node]
            return path[::-1], cost[goal]

        if node not in visited:
            visited.append(node)

            for neighbour, weight in graph[node]:
                new_cost = cost[node] + weight

                if neighbour not in cost or new_cost < cost[neighbour]:
                    cost[neighbour] = new_cost
                    parent[neighbour] = node
                    if neighbour not in open_list:
                        open_list.append(neighbour)
    return [], 0

print("A* Search:", search('A', 'G', True))
print("Greedy Search:", search('A', 'G', False))

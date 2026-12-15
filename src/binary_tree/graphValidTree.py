from collections import deque

class Solution:
    def validTree(self, n: int, edges: list[list[int]]) -> bool:
        if (n == 1): return True
        if (len(edges) != n - 1): return False #a tree with n vertices must have n - 1 edges

        vertices = [[] for _ in range(n)]
        visited = [False]*n
        prev = [None]*n

        for edge in edges:
            vertices[edge[0]].append(edge[1])
            vertices[edge[1]].append(edge[0])

        q = deque()
        q.append(0)
        visited[0] = True
        nodes = 0 #we need to count the number of connected nodes

        #do a BFS
        while q:
            cur = q.popleft()
            nodes +=1

            if (not vertices[cur]): return False

            for adjNode in vertices[cur]:
                #skip the previous adjacent node of 'cur' (it has been traversed before):
                if (adjNode == prev[cur]): continue

                #if we find a cycle, return false
                if (visited[adjNode]): return False

                q.append(adjNode)
                visited[adjNode] = True
                prev[adjNode] = cur

        return (nodes == n)

#example:
n = 5
edges = [[0,1],[0,2],[0,3],[1,4]]

obj = Solution()
print(obj.validTree(n, edges)) #True
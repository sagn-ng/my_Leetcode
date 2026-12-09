from collections import deque
from TreeNode import TreeNode

# i use the BFS approach:
# - traverse the tree in level order (BFS)
# - the 'view' we're looking for is to get the value of the right-most node on each level
# i have to add 'if (node)' and 'if (rightMost)' just to avoid pylance's error call,
# they are not None for sure
class Solution:
    def rightSideView(self, root: TreeNode | None) -> list[int]:      
        q = deque([root])

        res = []

        while q:
            rightMost = None
            curSize = len(q)

            for _ in range(curSize):
                node = q.popleft()

                rightMost = node

                if (node and node.left): q.append(node.left)
                if (node and node.right): q.append(node.right)

            if (rightMost): res.append(rightMost.val)

        return res
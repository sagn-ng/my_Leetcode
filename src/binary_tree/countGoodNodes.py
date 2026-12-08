from TreeNode import TreeNode

from collections import deque

def goodNodes(root: TreeNode) -> int:
    myQ = deque()
    myQ.append([root, float('-inf')])

    ans = 0

    while (myQ):
        curr = myQ.popleft()

        if (curr[0].val >= curr[1]): ans+=1

        if (curr[0].left):
            myQ.append([curr[0].left, max(curr[0].val, curr[1])])

        if (curr[0].right):
            myQ.append([curr[0].right, max(curr[0].val, curr[1])])

    return ans
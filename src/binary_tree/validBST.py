from TreeNode import TreeNode
#dfs solution
#we also have a bfs solution and another solution using inorder traversal
def check(root: TreeNode | None, low: int | float, high: int | float) -> bool:
    if (not root): return True

    if (root.val >= high or root.val <= low): return False

    return check(root.left, low, root.val) and check(root.right, root.val, high)


def isValidBST(root: TreeNode)->bool:
    # -1e9 <= node.val <= 1e9
    int_low = float('-inf')
    int_high = float('inf')

    return check(root, int_low, int_high)
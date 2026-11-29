# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def traverse(self, node, res):
        if node == None:
            return res
        if node.left == None and node.right == None:
            res.append(node.val)
            return res
        res = self.traverse(node.left, res)
        res.append(node.val)
        res = self.traverse(node.right, res)
        return res

    def inorderTraversal(self, root: Optional[TreeNode]) -> List[int]:
        res = []
        if root == None:
            return res
        res = self.traverse(root.left, res)
        res.append(root.val)
        res = self.traverse(root.right, res)
        return res
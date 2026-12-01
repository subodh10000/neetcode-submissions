# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def deleteNode(self, root: Optional[TreeNode], key: int) -> Optional[TreeNode]:
        # Return the minimum value node of the BST.
        def minValueNode(root):
            curr = root
            while curr and curr.left:
                curr = curr.left
            return curr


        # Remove a node and return the root of the BST.
        def remove(root, val):
            if not root:
                return None
            
            if val > root.val:
                root.right = remove(root.right, val)
            elif val < root.val:
                root.left = remove(root.left, val)
            else:
                if not root.left:
                    return root.right
                elif not root.right:
                    return root.left
                else:
                    minNode = minValueNode(root.right)
                    root.val = minNode.val
                    root.right = remove(root.right, minNode.val)
            return root

        return remove(root, key)
"""
# Definition for a Node.
class Node:
    def __init__(self, val = 0, neighbors = None):
        self.val = val
        self.neighbors = neighbors if neighbors is not None else []
"""

class Solution:
    def __init__(self):
        self.nodes = {}
    def cloneGraph(self, node: Optional['Node']) -> Optional['Node']:
        
        if not node:
            return node
        
        if node.val in self.nodes:
            return self.nodes[node.val]

        newNode = Node(node.val)
        self.nodes[newNode.val] = newNode
        for n in node.neighbors:
            newNode.neighbors.append(self.cloneGraph(n))
        
        
        return newNode
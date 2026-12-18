
from typing import List


class Node:
    def __init__(self):
        self.children = {}
        self.is_file = False
        self.content = ""


class FileSystem:

    def __init__(self):
        self.root = Node()

    def _traverse(self, path: str) -> Node:
        curr = self.root

        for name in path.split("/"):
            if not name:
                continue

            if name not in curr.children:
                curr.children[name] = Node()

            curr = curr.children[name]

        return curr

    def ls(self, path: str) -> List[str]:
        node = self._traverse(path)

        if node.is_file:
            return [path.split("/")[-1]]

        return sorted(node.children.keys())

    def mkdir(self, path: str) -> None:
        self._traverse(path)

    def addContentToFile(self, filePath: str, content: str) -> None:
        node = self._traverse(filePath)
        node.is_file = True
        node.content += content

    def readContentFromFile(self, filePath: str) -> str:
        node = self._traverse(filePath)
        return node.content

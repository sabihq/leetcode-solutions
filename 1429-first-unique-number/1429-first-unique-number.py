from collections import Counter, deque
from typing import List

class FirstUnique:

    def __init__(self, nums: List[int]):
        self.count = Counter(nums)
        self.queue = deque(nums)

    def showFirstUnique(self) -> int:
        while self.queue and self.count[self.queue[0]] > 1:
            self.queue.popleft()

        return self.queue[0] if self.queue else -1

    def add(self, value: int) -> None:
        self.count[value] += 1

        if self.count[value] == 1:
            self.queue.append(value)

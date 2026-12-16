class Solution:
    def maximumNumberOfOnes(self, width: int, height: int,
                            sideLength: int, maxOnes: int) -> int:
        counts = []

        for i in range(sideLength):
            for j in range(sideLength):
                rows = (height - 1 - i) // sideLength + 1
                cols = (width - 1 - j) // sideLength + 1

                counts.append(rows * cols)

        counts.sort(reverse=True)

        return sum(counts[:maxOnes])
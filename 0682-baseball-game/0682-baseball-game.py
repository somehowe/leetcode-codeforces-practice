class Solution:
    def calPoints(self, operations: list[str]) -> int:
        record = []
        for i, x in enumerate(operations):
            if x == '+':
                record.append(record[-1] + record[-2])
            elif x == 'D':
                record.append(2 * record[-1])
            elif x == 'C':
                record.pop()
            else:
                record.append(int(x))
        return sum(record)
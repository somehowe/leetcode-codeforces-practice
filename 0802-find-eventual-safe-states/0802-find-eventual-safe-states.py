class Solution:
    def eventualSafeNodes(self, graph: list[list[int]]) -> list[int]:
        n = len(graph)
        UNVISITED, VISITING, SAFE, UNSAFE = range(4)
        state = [UNVISITED] * n
        def is_safe(node) -> bool:
            if state[node] == SAFE:
                return True
            if state[node] in (VISITING, UNSAFE):
                return False
            state[node] = VISITING
            for neighbor in graph[node]:
                if not is_safe(neighbor):
                    state[node] = UNSAFE
                    return False
            state[node] = SAFE
            return True
        return [node for node in range(n) if is_safe(node)]
    
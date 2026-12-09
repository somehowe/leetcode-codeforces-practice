class UndergroundSystem:

    def __init__(self):
        self.active = {} # id -> (check in station, check in time)
        self.routes = {} # (start, end) -> (total time, trip count)

    def checkIn(self, id: int, stationName: str, t: int) -> None:
        self.active[id] = (stationName, t)
        

    def checkOut(self, id: int, stationName: str, t: int) -> None:
        startStation, startTime = self.active.pop(id)
        total_time, trip_count = self.routes.get((startStation, stationName), (0, 0))
        self.routes[(startStation, stationName)] = (total_time + t - startTime, trip_count + 1)

    def getAverageTime(self, startStation: str, endStation: str) -> float:
        total_time, trip_count = self.routes[(startStation, endStation)]
        return total_time / trip_count
        


# Your UndergroundSystem object will be instantiated and called as such:
# obj = UndergroundSystem()
# obj.checkIn(id,stationName,t)
# obj.checkOut(id,stationName,t)
# param_3 = obj.getAverageTime(startStation,endStation)
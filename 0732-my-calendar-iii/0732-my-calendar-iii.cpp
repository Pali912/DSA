
class MyCalendarThree {
public:
    map<int, int> events;

    MyCalendarThree() {
        
    }
    
    int book(int startTime, int endTime) {
        events[startTime]++;
        events[endTime]--;

        int active = 0;
        int ans = 0;

        for (auto &event : events) {
            active += event.second;
            ans = max(ans, active);
        }

        return ans;
    }
};


/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */
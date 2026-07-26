/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<pair<int, bool>> moments(2 * intervals.size()); int i = 0;
        for(const auto& interval : intervals)
        {
            moments[i] = {interval.start, true};
            moments[i + 1] = {interval.end, false};
            i += 2;
        }

        int maxOpenMeetings = 0, currOpenMeetings = 0;
        sort(moments.begin(), moments.end());  
        for(const pair<int, bool>& moment : moments)
        {
            auto [_, isStarting] = moment;
            if(isStarting) currOpenMeetings++;
            else currOpenMeetings--;
            maxOpenMeetings = max(maxOpenMeetings, currOpenMeetings);
        }

        return maxOpenMeetings;
    }
};

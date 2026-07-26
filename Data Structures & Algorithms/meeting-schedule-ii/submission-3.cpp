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
        vector<pair<int, bool>> moments; 
        moments.reserve(2 * intervals.size());

        for(const auto& interval : intervals)
        {
            moments.emplace_back(interval.start, true);
            moments.emplace_back(interval.end, false);
        }

        int maxOpenMeetings = 0, currOpenMeetings = 0;
        sort(moments.begin(), moments.end());  
        for(auto [_, isStarting] : moments)
        {
            if(isStarting) currOpenMeetings++;
            else currOpenMeetings--;
            maxOpenMeetings = max(maxOpenMeetings, currOpenMeetings);
        }

        return maxOpenMeetings;
    }
};

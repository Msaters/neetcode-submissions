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
        for(auto& interval : intervals)
        {
            moments.push_back({interval.start, true});
            moments.push_back({interval.end, false});
        }

        int maxOpenMeetings = 0, currOpenMeetings = 0;
        sort(moments.begin(), moments.end());  
        for(pair<int, bool>& moment : moments)
        {
            if(moment.second) currOpenMeetings++;
            else currOpenMeetings--;
            maxOpenMeetings = max(maxOpenMeetings, currOpenMeetings);
        }

        return maxOpenMeetings;
    }
};

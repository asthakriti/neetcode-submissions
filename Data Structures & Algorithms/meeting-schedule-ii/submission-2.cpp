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

// // Comparator function to sort by start time
// bool compareIntervals(const Interval &a, const Interval &b) {
//     return a.start < b.start;
// }

// ✅ Make it static
   
    
    int minMeetingRooms(vector<Interval>& intervals) {

            if (intervals.empty()) return 0;


        sort(intervals.begin(),intervals.end(),[](Interval a,Interval b){
            return a.start<b.start;
        });

        

        priority_queue<int,vector<int>,greater<int>> minheap;

        minheap.push(intervals[0].end);
        int rooms=1;


        for(int i=1;i<intervals.size();i++){

       if(intervals[i].start>=minheap.top()){
            minheap.pop();
            minheap.push(intervals[i].end);
       }
       else{
        minheap.push(intervals[i].end);
        rooms++;
       }

        }

        return rooms;
    }
};

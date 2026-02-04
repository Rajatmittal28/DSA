// You are given an array of events where events[i] = [startDayi, endDayi]. Every event i starts at startDayi and ends at endDayi.
// You can attend an event i at any day d where startTimei <= d <= endTimei. You can only attend one event at any time d.
// Return the maximum number of events you can attend.

// Input: events = [[1,2],[2,3],[3,4]]
// Output: 3
// Explanation: You can attend all the three events.
// One way to attend them all is as shown.
// Attend the first event on day 1. Attend the second event on day 2.  the third event on day 3.






class Solution
{
public:
    int maxEvents(vector<vector<int>> &events)
    {

        // attend the event that starts earlier(sort events array to ensure this)
        // and ends earlier(use priority queue to trace this)

        sort(events.begin(), events.end());
        priority_queue<int, vector<int>, greater<int>> pq;
        int i = 0, ans = 0;

        // finding best possible ans for each day
        for (int d = 1; d <= 100000; d++)
        {

            // remove already finished events from pq(whose end time <present day(d))
            while (!pq.empty() && pq.top() < d)
                pq.pop();

            // push end time of events into pq that starts today
            while (i < events.size() && events[i][0] == d)
            {
                pq.push(events[i][1]);
                i++;
            }
            
            // attend the event that finished most earlier(lie on top of pq)
            if (!pq.empty())
            {
                pq.pop();
                ans++;
            }

            if (i >= events.size() && pq.empty())
                break;
        }
        return ans;
    }
};